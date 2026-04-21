#include <stdio.h>
#include <string.h>
#define MAXN 1000
int main() {
    char stringa[MAXN];
    int num;
    int len = strlen(stringa) - 1;
    printf("scrivi una stringa: ");
    scanf("%s", stringa);
    printf("scrivi un numero: ");
    scanf("%d", &num);
    for(int i = 0; i <= num-1; i++){
        for(int c = 0; c <= len; c++){
            printf("%c", stringa[c]);
        }
    }
}