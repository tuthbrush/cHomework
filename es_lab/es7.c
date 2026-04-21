/*
    Leonardo Golisano
    3CI
    3/12/25
    es: array
*/
#include <stdio.h>

int minimoArray(int array[], int len){
    int i;
    int min = array[0];
    for(i = 1; i != len; i++){
        if(min>array[i]){
            min = array[i];
        }
    }
    return min;
}

int massimoArray(int array[], int len){
    int i;
    int max = array[0];
    for(i = 1; i != len; i++){
        if(max<array[i]){
            max = array[i];
        }
    }
    return max;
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
    int minimo = minimoArray(array, len);
    int massimo = massimoArray(array, len);
    printf("\nil minimo nell'array è %d, ed il massimo %d\n", minimo, massimo);
}       