#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

#define MAXN 20
#define MAXCH 25

int main(void){
    int height = 0;
    char matrix[MAXN][MAXCH];
    
    for(int i = 0; i <= MAXN; i++){
        if(matrix[i][0] == '\0'){
            break;
        } else {
            height++;
        }
    }

    int c = 0;

    for(int i = 0; i <= MAXCH*MAXN; i++){
        matrix[c][i] = '0';
    }

    strcpy(matrix[0], "giuliano");
    strcpy(matrix[1], "sergio");
    strcpy(matrix[2], "sergiolino");
    strcpy(matrix[3], "sergiolone");
    strcpy(matrix[4], "divano");

    for(int i = 0; i <= MAXCH; i++){
        for(int c = 0; c <= MAXN - 1; c++){
            printf("%c", matrix[c][i]);
        }
        printf("\n");
    }

    
}