#include <stdio.h>
#include "exo1.h"



int main(void) {
    int a = 0;
    int b = 0;
    int m = 0; // le plus grand

    a = getEntier();
    saisirEntier(&b);

    m = getPlusGrand(a,b);

    afficherPlusGrand(m);

    return 0;
}
