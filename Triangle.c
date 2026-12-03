#include <stdio.h>
#include "Triangle.h"


void afficherTriangle(int cote) {
    for (int i = 1; i <=cote; ++i) {
        for (int j =1; j<=i; j++) {
          printf("o ");
        }
        printf("\n");
    }

}


