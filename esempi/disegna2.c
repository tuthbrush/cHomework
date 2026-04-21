#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

// colori ANSI
#define KNRM "\x1B[0m"
#define KRED "\x1B[31m"
#define KGRN "\x1B[32m"
#define KYEL "\x1B[33m"
#define KBLU "\x1B[34m"

// sposta il cursore
void gotoxy(int x, int y)
{
    printf("\033[%d;%dH", y, x);
}

// disegna un "pixel"
void pixel(int x, int y, char *colore)
{
    gotoxy(x,y);
    printf("%s*", colore);
}

// disegna una cornice
void cornice(int x, int y, int larg, int alt, char *colore)
{
    int i,j;

    for(i=0;i<larg;i++)
    {
        pixel(x+i,y,colore);
        pixel(x+i,y+alt,colore);
    }

    for(j=0;j<alt;j++)
    {
        pixel(x,y+j,colore);
        pixel(x+larg,y+j,colore);
    }
}

// disegna un rettangolo pieno
void quadro(int x,int y,int larg,int alt,char *colore)
{
    int i,j;

    for(j=0;j<alt;j++)
    {
        for(i=0;i<larg;i++)
        {
            pixel(x+i,y+j,colore);
        }
    }
}

int main()
{
    int scelta;

    system("clear");

    printf("Menu\n");
    printf("1) Cornice\n");
    printf("2) Quadro\n");
    printf("3) Uscita\n");
    printf("Scelta: ");
    scanf("%d",&scelta);

    system("clear");

    if(scelta==1)
    {
        cornice(10,5,40,15,KRED);
    }
    else if(scelta==2)
    {
        quadro(20,8,30,10,KGRN);
    }

    gotoxy(1,30);
    printf("%s",KNRM);

    return 0;
}