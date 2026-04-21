#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

#define KNRM "\x1B[0m"
#define KRED "\x1B[31m"
#define KGRN "\x1B[32m"
#define KYEL "\x1B[33m"
#define KBLU "\x1B[34m"

void gotoxy(int x, int y)
{
    printf("\033[%d;%dH", y, x);
}

void pixel(int x,int y,char *colore)
{
    usleep(5000);
    gotoxy(x,y);
    printf("%s█",colore);
    fflush(stdout);
}

void rettangolo(int x,int y,int w,int h,char *colore)
{
    for(int i=0;i<w+1;i++)
    {
        pixel(x+i,y,colore);
        pixel(x+i,y+h,colore);
    }

    for(int j=0;j<h;j++)
    {
        pixel(x,y+j,colore);
        pixel(x+w,y+j,colore);
    }
}

void quadro(int x,int y,int w,int h,char *colore)
{
    for(int j=0;j<h;j++)
    {
        for(int i=0;i<w;i++)
        {
            pixel(x+i,y+j,colore);
        }
    }
}

int main()
{
    srand(time(NULL));
    system("clear");

    // cornice
    rettangolo(1,1,180,36,KRED);

    // quadro pieno
    quadro(60,10,20,10,KGRN);

    gotoxy(1,30);
    printf(KNRM);

    printf("\n\n\n");
    return 0;
}