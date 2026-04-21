/*
    Leonardo Golisano
    3CI
    3/12/25
    es: dato array[10] restituisce media
*/
#include <stdio.h>

float media(int array[], int len){
    int i;
    int somma = 0;
    for(i = 0; i!=len; i++){
        somma += array[i];
    }
    return (float)somma/len;
}

int main(){
    int len;
    int i;
    printf("dimmi la lunghezza: ");
    scanf("%d", &len);
    int array[len];
    for(i = 0; i!=len; i++)
    {
        printf("\ndimmi un numero: ");
        scanf("%d", &array[i]);
    }
    printf("la media è %f", media(array, len));
}