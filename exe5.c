#include <stdio.h>

long long factorielle(int n) {
    if(n == 0) {
        return 1;
    } else {
        return n * factorielle(n-1);
    }
}

int main() {
    int n;
    
    printf("Entrez un nombre: ");
    scanf("%d", &n);
    
    long long resultat = factorielle(n);
    printf("%d! = %d", n, resultat);
    
    return 0;
}