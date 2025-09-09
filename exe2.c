#include <stdio.h>

int produit(int a, int b) {
    return a * b;
}

int main() {
    int c, d;
    
    printf("Entrez deux nombres: ");
    scanf("%d %d", &c, &d);
    
    int resultat = produit(c, d);
    printf("Produit: %d", resultat);
    
    return 0;
}