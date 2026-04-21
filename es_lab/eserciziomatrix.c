#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define ROWS 3
#define COLS 3

void sommacolonna(int matrix[][COLS], int array[])
{
    int somma = 0;
    for (int i = 0; i < COLS; i++){
        for (int c = 0; c < ROWS; c++)
            somma += matrix[c][i];
        array[i] = somma;
        somma = 0;
    }
}

void sommariga(int matrix[][COLS], int array[])
{
    int somma = 0;
    for (int i = 0; i < ROWS; i++){
        for (int c = 0; c < COLS; c++)
            somma += matrix[i][c];
        array[i] = somma;
        somma = 0;
    }
}

void basso(int array[], bool flag, int matrix[][COLS])
{
    int lowest = matrix[0][0];
    for (int i = 0; i < ROWS; i++)
        for (int c = 0; c < COLS; c++)
            if (lowest > matrix[i][c])
            {
                lowest = matrix[i][c];
                array[1] = c; // x
                array[2] = i; // y
            }
            else if (lowest == matrix[i][c])
                flag = true;
    array[0] = lowest;
}

void alto(int array[], bool flag, int matrix[][COLS])
{
    int highest = 0;
    for (int i = 0; i < ROWS; i++)
        for (int c = 0; c < COLS; c++)
            if (highest < matrix[i][c])
            {
                highest = matrix[i][c];
                array[1] = c; // x
                array[2] = i; // y
            }
            else if (highest == matrix[i][c])
                flag = true;
    array[0] = highest;
}

int media(int matrix[][COLS])
{
    int somma = 0;
    for (int i = 0; i < ROWS; i++)
        for (int c = 0; c < COLS; c++)
            somma += matrix[i][c];
    return somma / (COLS * ROWS);
}

int somma(int matrix[][COLS])
{
    int somma = 0;
    for (int i = 0; i < ROWS; i++)
        for (int c = 0; c < COLS; c++)
            somma += matrix[i][c];
    return somma;
}

void inserimentoUtente(int matrix[ROWS][COLS])
{
    int input;
    bool cond = true;
    for (int i = 0; i < ROWS; i++)
    {
        for (int c = 0; c < COLS; c++)
        {
            while (cond)
            {
                printf("\ninserisci un numero ta 0 e 100: ");
                scanf("%d", &input);
                if (input <= 100 || input >= 0)
                {
                    matrix[i][c] = input;
                    cond = false;
                    break;
                }
                else
                    printf("\n no un numero tra 0 e 100");
                printf("\n");
            }
        }
    }
}

void inserimentoRandom(int matrix[ROWS][COLS])
{
    int input;
    for (int i = 0; i < ROWS; i++)
        for (int c = 0; c < COLS; c++)
            matrix[i][c] = rand() % 101;
    printf("\nfinito inserimento random\n");
}

int main()
{
    int matrix[ROWS][COLS], input, arrayh[3], arrayl[3], sumrow[ROWS], sumcols[COLS];
    bool condizione = false;
    bool flagmax = false;
    bool flagmin = false;

    do
    {
        printf("vuoi inserire tu i numeri in una matrice (1) o vuoi farli inserire a random (2)?");
        scanf("%d", &input);
        switch (input)
        {
        case 1:
            inserimentoUtente(matrix);
            condizione = true;
            break;

        case 2:
            inserimentoRandom(matrix);
            condizione = true;
            break;

        default:
            printf("fai una scelta adeguata");
        }
    } while (condizione = false);

    int sum = somma(matrix);
    int median = media(matrix);
    alto(arrayh, flagmax, matrix);  // highest
    basso(arrayl, flagmin, matrix); // lowest
    sommariga(matrix, sumrow);
    sommacolonna(matrix, sumcols);

    printf("SOMMA TUTTO ARRAY = %d\n", sum);
    printf("MEDIA NUMERI ARRAY = %d\n", median);
    printf("IL NUMERO PIU' ALTO SI TROVA ALLA POSIZIONE (%d,%d) ED E' %d", arrayh[1], arrayh[2], arrayh[0]);
    if(flagmax == true)
        printf("E HA UN CLONE NELL'ARRAY");
    printf("\n");
    printf("IL NUMERO PIU' BASSO SI TROVA ALLA POSIZIONE (%d,%d) ED E' %d", arrayl[1], arrayl[2], arrayl[0]);
    if(flagmin == true)
        printf("E HA UN CLONE NELL'ARRAY");
    printf("\n");
    printf("LA SOMMA DELLE RIGHE E' RISPETTIVAMENTE:");
    for(int i = 0; i < ROWS; i++)
        printf("%d ", sumrow[i]);
    printf("\n");
    printf("LA SOMMA DELLE COLONNE E' RISPETTIVAMENTE:");
    for(int i = 0; i < COLS; i++)
        printf("%d ", sumcols[i]);
    printf("\n");
}