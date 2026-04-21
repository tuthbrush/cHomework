#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

#define MAXY 10
#define MAXCH 25

int main(void){
    srand(time(0));
    for(int i = 0; i < 10; i++){
        int pos1 = rand() % (MAXY - 1 - 5) + 5;
        printf("%d", pos1);
    }
}