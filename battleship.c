/*
    NOME: LEONARDO GOLISANO
    DATA: 8/4/26
    CONSEGNA:   Aiutandoti con schemi e il gioco che hai appena vinto,
                modella la griglia di gioco e scrivi una funzione che data una matrice
                l'inizializza randomicamente con il campo di battaglia, generando le
                barche in pozioni e orientamenti casuali.

                La matrice 10x10 dovrà contenere:
                - 2 barche da 2
                - 1 barca da 3
                - 1 barca da 4
                - 1 barca da 5
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include <unistd.h>
#include <string.h>

#define MAXY 10
#define MAXX 10
#define B5 1
#define B4 1
#define B3 1
#define B2 2

void stampa(char matrix[][MAXX])
{
    for (int i = 0; i < MAXY; i++)
    {
        for (int j = 0; j < MAXX; j++)
        {
            printf("%c", matrix[i][j]);
        }
        printf("\n");
    }
}

int inizio_gioco()
{
    int a;
    printf("ciao, che modalita vuoi fare?\n1) 2 giocatori\n2) 1 player, 1 bot\ndecidi: ");
    while (a != 1 && a != 2)
    {
        scanf("%d", &a);
    }
    return a;
}

int check(int num, char c, int x, int y, char matrix[MAXY][MAXX])
{
    bool cond = true;
    for (int i = 0; i < num; i++)
    {
        if (x < 0 || x >= MAXX || y < 0 || y >= MAXY || matrix[y][x] != '~')
            return 0;
        switch (c)
        {
        case 'U':

            y--;
            break;

        case 'D':
            y++;
            break;

        case 'L':
            x--;
            break;

        case 'R':
            x++;
            break;
        default:
            return -1;
        }
    }
    if (cond == true)
        return 1;
    else
        return 0;
}

char randchar()
{
    char c;
    int num = rand() % 4;
    switch (num)
    {
    case 0:
        return 'U';
        break;

    case 1:
        return 'D';
        break;

    case 2:
        return 'L';
        break;

    case 3:
        return 'R';
        break;

    default:
        return 'E';
        break;
    }
}

void generabarca(int num, char matrix[MAXY][MAXX])
{
    bool cond = false;
    bool loop = false;
    int posy, posx;
    int dir = randchar();
    while (loop == false || cond == false)
    {
        cond = false;
        loop = false;
        switch (dir)
        {
        case 'U':
            posy = rand() % (MAXY - num + 1);
            posx = rand() % MAXX;
            break; // Correct
        case 'D':
            posy = rand() % (MAXY - num + 1);
            posx = rand() % MAXX;
            break; // Correct
        case 'L':
            posx = rand() % (MAXX - num + 1);
            posy = rand() % MAXY;
            break; // Was wrong
        case 'R':
            posx = rand() % (MAXX - num + 1);
            posy = rand() % MAXY;
            break;
        default:
            printf("error");
        }

        if (check(num, dir, posy, posx, matrix) == 1)
            cond = true;

        if (matrix[posy][posx] == '~' && cond == true)
        {
            matrix[posy][posx] = 'O';
            loop = true;
        }
    }
    for (int i = 0; i < num - 1; i++)
    {
        {
            switch (dir)
            {
            case 'U':
                posx--;
                matrix[posy][posx] = '+';
                break;

            case 'D':
                posx++;
                matrix[posy][posx] = '+';
                break;

            case 'L':
                posy--;
                matrix[posy][posx] = '+';
                break;

            case 'R':
                posy++;
                matrix[posy][posx] = '+';
                break;

            default:
                printf("errore");
                break;
            }
        }
    }
}

void generabarche(char matrix[MAXY][MAXX])
{
    generabarca(5, matrix);
    generabarca(4, matrix);
    generabarca(3, matrix);
    generabarca(2, matrix);
    generabarca(2, matrix);
}

int main()
{
    char bbot[MAXY][MAXX], bplr[MAXY][MAXX];
    memset(bbot, '~', sizeof(bbot));
    memset(bplr, '~', sizeof(bplr));
    int turno = 0;
    int a = 0;

    srand(time(NULL));

    a = inizio_gioco();
    if (a == 2)
    {
        generabarche(bbot);
        stampa(bbot);
        for(int i = 20; i > 0; i--) printf("-");
        printf("\n");
        generabarche(bplr);
        stampa(bplr);
    }
    else
    {
    }

    return 0;
}