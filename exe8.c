#include <stdio.h>

int est_pair(int nombre) {
    return nombre % 2 == 0;
}

int main() {
    int nombre;
    
    printf("Entrez un nombre: ");
    scanf("%d", &nombre);
    
    if(est_pair(nombre)) {
        printf("Pair");
    } else {
        printf("Impair");
    }
    
    return 0;
}