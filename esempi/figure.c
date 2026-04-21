#include <stdio.h>
#include <stdlib.h>
#include <math.h>   // per sqrt e pow
#include <unistd.h>

#define KNRM "\x1B[0m"
#define KRED "\x1B[31m"
#define KGRN "\x1B[32m"
#define KYEL "\x1B[33m"
#define KBLU "\x1B[34m"

void gotoxy(int x, int y) {
    printf("\033[%d;%dH", y, x);
}

void pixel(int x, int y, const char *colore) {
    gotoxy(x, y);
    printf("%s█", colore);
}

// rettangolo vuoto
void rettangolo(int x, int y, int larg, int alt, const char *colore) {
    int i,j;
    for(i=0;i<larg;i++) {
        pixel(x+i, y, colore);
        pixel(x+i, y+alt-1, colore);
    }
    for(j=0;j<alt;j++) {
        pixel(x, y+j, colore);
        pixel(x+larg-1, y+j, colore);
    }
}

// quadrato pieno
void quadrato(int x, int y, int lato, const char *colore) {
    int i,j;
    for(j=0;j<lato;j++) {
        for(i=0;i<lato;i++) {
            pixel(x+i, y+j, colore);
        }
    }
}

// cerchio approssimato
void cerchio(int x0, int y0, int r, const char *colore) {
    int x, y;
    for(y=-r; y<=r; y++) {
        for(x=-r; x<=r; x++) {
            if(x*x + y*y <= r*r) {
                pixel(x0+x, y0+y, colore);
            }
        }
    }
}

int main() {
    int scelta;

    system("clear");
    printf("Menu figure\n");
    printf("1) Rettangolo\n");
    printf("2) Quadrato\n");
    printf("3) Cerchio\n");
    printf("4) Uscita\n");
    printf("Scelta: ");
    scanf("%d", &scelta);

    system("clear");

    switch(scelta) {
        case 1:
            rettangolo(10,5,30,10,KRED);
            break;
        case 2:
            quadrato(20,8,10,KGRN);
            break;
        case 3:
            cerchio(40,12,8,KBLU);
            break;
        case 4:
            return 0;
        default:
            printf("Scelta non valida!\n");
    }

    gotoxy(1,30);
    printf("%s", KNRM);
    return 0;
}