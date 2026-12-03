#include <stdio.h>

// definition
int calculerAireRectangle(int l, int h) {
    int aire = l*h;
    return aire;
}


void afficherRectangle(int l, int h) {
    for (int j = 0; j< h; j++) {
        // faire une ligne
        for (int i=0; i< l; i++) {
            printf("o ");
        }
        printf("\n");
    }
}