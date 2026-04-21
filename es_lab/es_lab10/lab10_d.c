#include <stdio.h>
#include <string.h>
#define MAXN 1000
int main() {
    char stringa[MAXN];
    printf("scrivi una stringa: ");
    fgets(stringa, strlen(stringa), stdin);

    for(int i = strlen(stringa)-1; i >= 0; i--){
        printf("%c", stringa[i]);
    }
}