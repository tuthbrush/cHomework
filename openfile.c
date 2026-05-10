#include <stdio.h>

int main(){
    char line[128];
    int anno, mese, giorno, eta;
    char nome[100];
    char cognome[100];
    int oraAnno, oraMese, oraGiorno;
    FILE *file = fopen("rubrica.csv", "r");
    if (file == NULL) {
        perror("Errore nell'apertura del file");
        return -1;
    }
    fgets(line, sizeof(line), file);
    
    printf("inserisci la data di oggi\nGiorno: ");
    scanf("%d", &oraGiorno);
    printf("Mese: ");
    scanf("%d", &oraMese);
    printf("Anno: ");
    scanf("%d", &oraAnno);

    while (fgets(line, sizeof(line), file) != NULL){
        if(sscanf(line, "%[^;];%[^;];%d;%d;%d", cognome, nome, &anno, &mese, &giorno) == 5){
            printf("cognome: %s, nome: %s, anno: %d, mese: %d, giorno: %d", cognome, nome, anno, mese, giorno);
            eta = oraAnno - anno;
            if(mese >= oraMese){
                if(oraGiorno < giorno)
                    eta--;
            } else {
                eta--;
            }
            printf(" ed ha %d anni", eta);
        }
        else{
            fprintf(stderr, "errore nel parsing di linea: %s", line);
        }
    }
    fclose(file);

    return 0;
}