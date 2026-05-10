#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <time.h>

#define MAXX 10
#define MAXY 10

/* copia alcune specifiche parti dalla matrice invisibile alla matrice visibile
void copy_from_matrix(char barche[][MAXX], char visibile[][MAXX])
{
}
*/

void mostra_board(char barche[][MAXX])
{
    int carattere = 65;
    int numero = 0;

    printf("\n  ");

    for (int i = 0; i < MAXY; i++)
    {
        printf("%c", carattere);
        carattere++;
        printf(" ");
    }

    printf("\n");

    for (int i = 0; i < MAXY; i++)
    {
        printf("%d ", numero);
        for (int j = 0; j < MAXX; j++)
        {
            printf("%c ", barche[i][j]);
        }
        printf("\n");
        numero++;
    }
}

// genera una barca di una specifica lunghezza
void genera_barca(int len, char barche[][MAXX])
{
    int coordinatePunto[2];
    int x, y, savex, savey;
    int direzione;    //   0 = orizzontale, 1 = verticale
    int orientamento; // 0> 1< 2v 3A

    bool condizione, ciclo = true;

    while (ciclo)
    {
        x = rand() % MAXX;
        y = rand() % MAXY;

        savex = x;
        savey = y;

        condizione = true;

        direzione = rand() % 2;

        if (direzione == 0)
        {
            if ((x + len) < (MAXX - 1))
            {
                orientamento = 0;
                for (int i = 0; i < len; i++)
                {
                    x++;
                    if (barche[y][x] == '*')
                        condizione = false;
                }
            }
            else
            {
                orientamento = 1;
                for (int i = 0; i < len; i++)
                {
                    x--;
                    if (barche[y][x] == '*')
                        condizione = false;
                }
            }
        }
        else
        {
            orientamento = 2;
            if ((y + len) < (MAXY - 1))
            {
                for (int i = 0; i < len; i++)
                {
                    y++;
                    if (barche[y][x] == '*')
                        condizione = false;
                }
            }
            else
            {
                orientamento = 3;
                for (int i = 0; i < len; i++)
                {
                    y--;
                    if (barche[y][x] == '*')
                        condizione = false;
                }
            }
        }

        x = savex;
        y = savey;

        if (condizione == true)
        {
            ciclo = false;
            switch (orientamento)
            {
            case 0:
                for (int i = 0; i < len; i++)
                {
                    barche[y][x] = '*';
                    x++;
                }
                break;

            case 1:
                for (int i = 0; i < len; i++)
                {
                    barche[y][x] = '*';
                    x--;
                }
                break;

            case 2:
                for (int i = 0; i < len; i++)
                {
                    barche[y][x] = '*';
                    y++;
                }
                break;

            case 3:
                for (int i = 0; i < len; i++)
                {
                    barche[y][x] = '*';
                    y--;
                }
                break;

            default:
                printf("ERRORE NELLA GENERAZIONE");
                barche[y][x] = 'E';
            }
        }
    }
}

// genera tutte le barche
void genera_barche(char barche[][MAXX])
{
    genera_barca(2, barche);
    genera_barca(2, barche);
    genera_barca(3, barche);
    genera_barca(4, barche);
    genera_barca(5, barche);
}

// lascia inserire all'utente una barca dove vuole
void inserisci_barca(char barche[][MAXX])
{
    int len = 2;
    char input[2];
    int line;
    int column;


    for(int i = 0; i < len; i++){
        printf("inserisci casella (es. A2): ");
        fgets(input, 2, stdin);
        switch(input[0])    
    }
}

/* inserimento randomico nella matrice di barche
void inserisci_barca_random(char barche[][MAXX]);
*/
int main()
{
    srand(time(0));

    char barchePlayer[MAXY][MAXX];
    char barcheAvversario[MAXY][MAXX];
    char visibilePlayer[MAXY][MAXX];
    char visibileAvversario[MAXY][MAXX];

    memset(barchePlayer, '~', sizeof(barchePlayer));
    memset(barcheAvversario, '~', sizeof(barcheAvversario));

    bool condizioneGioco = true;

    int modalita = 0;
    int generazione = 0;
    int input = 0;

    // loop di gioco
    while (condizioneGioco)
    {
        // chiedi al giocatore che modalità fare:
        // poi chiedi se generare le barche o inserirle:
        // andare alla fase turni, primo turno player 1
        while (modalita != 1 && modalita != 2)
        {
            printf("che modalità si vuole giocare?\n1)   1v1 con player\n2)   1v1 con bot\ninserire: ");
            scanf("%d", &modalita);
            if (modalita != 1 && modalita != 2)
            {
                printf("reinserire\n");
            }
        }
        while (generazione != 1 && generazione != 2)
        {
            printf("come vuoi immettere le barche?\n1)   inserisco io\n2)   inserimento randomico\ninserire: ");
            scanf("%d", &generazione);
            if (generazione != 1 && generazione != 2)
            {
                printf("reinserire\n");
            }
        }

        if (generazione == 1)
        {
            /*
            inserisci_barca(barchePlayer);
            inserisci_barca(barcheAvversario);
            */
        }
        else
        {
            genera_barche(barchePlayer);
            mostra_board(barchePlayer);

            printf("\n");

            scanf("%d", &input);
            genera_barche(barcheAvversario);
        }
    }
}