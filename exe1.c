#include <stdio.h>

int somme(int a, int b) {
    return a + b;
}

int main() {
    int c, d;
    
    printf("Entrez deux nombres: ");
    scanf("%d %d", &c, &d);
    
    int resultat = somme(c, d);
    printf("Somme: %d", resultat);
    
    return 0;
}