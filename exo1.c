//
// Created by edgar on 03/12/2026.
//
#include <stdio.h>
#include "exo1.h"



int getPlusGrand(int x, int y) {
    int m = 0;

    if (x>y) {
        m = x ;
    } else {
        m = y;
    }
    // m = (a>b)? a:b;

    return m;
}
void afficherPlusGrand(int m) {
    printf("Le plus grand est %d", m);
}

// fonction
int getEntier(void) {
    int x =0;
    printf("Donnez le nombre : ");
    scanf("%d", &x);

    return x;
}

// procedure
void saisirEntier(int* x) {
    printf("Donnez le nombre : ");
    scanf("%d", x);
}

