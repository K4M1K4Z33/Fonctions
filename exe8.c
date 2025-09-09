#include <stdio.h>

int est_pair(int nombre) {
    if(nombre % 2 == 0) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int n;
    
    printf("Entrez un nombre: ");
    scanf("%d", &n);
    
    int resultat = est_pair(n);
    if(resultat == 1) {
        printf("Pair");
    } else {
        printf("Impair");
    }
    
    return 0;
}
