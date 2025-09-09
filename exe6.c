#include <stdio.h>

long long fibonacci(int n) {
    if(n == 0) return 0;
    if(n == 1) return 1;
    return fibonacci(n-1) + fibonacci(n-2);
}

int main() {
    int n;
    
    printf("Entrez n: ");
    scanf("%d", &n);
    
    long long resultat = fibonacci(n);
    printf("F(%d) = %d", n, resultat);
    
    return 0;
}