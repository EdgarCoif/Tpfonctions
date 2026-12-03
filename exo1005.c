#include <stdio.h>
#include "Rectangle.h"
#include "Triangle.h"

int main() {
    // variables
    int largeur=0;
    int hauteur=0;
    int cote = 0;

    printf("Donnez la largeur");
    scanf("%d", &largeur);

    printf("Donnez la hauteur");
    scanf("%d", &hauteur);

    afficherRectangle(largeur, hauteur);
    printf("Aire rectangle %d", calculerAireRectangle(largeur, hauteur));

    printf("Donnez le coté du triangle ");
    scanf("%d", &cote);

    afficherTriangle(cote);
    return 0;
}
