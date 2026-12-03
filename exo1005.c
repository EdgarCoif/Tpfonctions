#include <stdio.h>
#include "Rectangle.h"
#include "Triangle.h"


#define ENTIER int
#define ZERO  0

#define GUZ

int main() {
    // variables
    ENTIER largeur=ZERO;
    int hauteur=0;
    int cote = 0;

#ifdef  GUZ
    printf("Salut guz\n");
#endif

#ifdef _WIN32
    printf("Tu es su windows")
#endif
#ifdef __APPLE__
    printf("Tu es sur mac\n");
#endif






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
