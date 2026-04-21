#include <stdio.h>
#include <string.h>

int main(){
    char stringa[20];
    char striga[20];
    int c = 0;
    printf("scrivi una stringa: ");
    fgets(stringa, sizeof(stringa), stdin);
    int len = strlen(stringa) - 1;
    stringa[len] = '\0';
    printf("\n");
    for(int i = 0; i < len; i++){
        if(stringa[i]!=32){
            striga[c] = stringa[i];
            c++;
        }
    }
    for(int i = 0; i <= len; i++){
        printf("%c", striga[i]);
    }
}