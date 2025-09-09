#include <stdio.h>

int maximum(int a, int b) {
    if(a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int c, d;
    
    printf("Entrez deux nombres: ");
    scanf("%d %d", &c, &d);
    
    int resultat = maximum(c, d);
    printf("Maximum: %d", resultat);
    
    return 0;
}