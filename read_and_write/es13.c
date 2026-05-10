/*
    NOME: LEONARDO GOLISANO
    DATA: 6/5/26
    ESERCIZIO:
        programma in c che legge da file *.csv e i voti di ogni studente messi in statistiche come:
        -   media voti
        -   voto massimo
        -   voto minimo
        e dopo metta in un file output tutti gli studenti con voto maggiore a 18 in formati nome,cognome,voto
    ESEMPIO OUTPUT:
        Mario Rossi - 28
        Luca Bianchi - 17
        Anna Verdi - 30
        Giulia Neri - 22
        Marco Gialli - 15
        Media voti: 22.40
        Voto massimo: 30
        Voto minimo: 15
        Studenti sufficienti: 3
*/

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

struct student
{
    char name[100];
    char surname[100];
    int grade;
};

void parse(char line[], struct student *s)
{
    sscanf(line, "%49[^,],%49[^,],%d", s->name, s->surname, &s->grade);
}

void write_on_new(struct student s)
{
    FILE *f = fopen("sufficenti.csv", "a");
    fprintf(f, "%s,%s,%d\n", s.name, s.surname, s.grade);
}

void read_and_print(char line[], int grades[], int *sufficenti, int *i)
{
    FILE *f = fopen("voti.csv", "r");
    struct student s;

    while (fgets(line, 128, f))
    {
        parse(line, &s);
        printf("%s %s - %d\n", s.name, s.surname, s.grade);
        if (s.grade >= 18)
        {
            (*sufficenti)++;
            write_on_new(s);
        }
        grades[*i] = s.grade;
        (*i)++;  
    }
}

float media(int grades[], int len)
{
    int sum = 0;
    int i;
    for (i = 0; i < len; i++)
    {
        sum += grades[i];
    }
    return (sum/i);
}

int minimum(int grades[], int len)
{
    int num = grades[0];
    for (int i = 0; i < len; i++)
    {
        if(num > grades[i])
            num = grades[i];
    }
    return num;
}

int maximum(int grades[], int len)
{
    int num = grades[0];
    for (int i = 0; i < len; i++)
    {
        if(num < grades[i])
            num = grades[i];
    }
    return num;
}

int main()
{
    char line[128];
    int grades[100] = {0};
    memset(line, '\0', sizeof(line));
    int sufficenti = 0;
    int i = 0;
    read_and_print(line, grades, &sufficenti, &i);
    int len = i;
    printf("Media voti: %f\nVoto minimo: %d\nVoto massimo: %d\nStudenti sufficenti: %d", media(grades, len), minimum(grades, len), maximum(grades, len), sufficenti);
    return 0;
}
