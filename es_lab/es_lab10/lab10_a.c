#include <stdio.h>
#include <string.h>
#define MAXN 1000
int main() {
    char stringa[MAXN];
    printf("scrivi una stringa: ");
    scanf("%s", stringa);

    for(int i = 0; i <= MAXN; i++){
        if((int)stringa[i] >= 97){
            stringa[i] -= 32;
            printf("%c", stringa[i]);
        }
    }
}