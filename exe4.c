#include <stdio.h>

int minimum(int a, int b) {
    if(a < b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int c, d;
    
    printf("Entrez deux nombres: ");
    scanf("%d %d", &c, &d);
    
    int resultat = minimum(c, d);
    printf("Minimum: %d", resultat);
    
    return 0;
}