#include <stdio.h>
#include <limits.h>
void main() {
    int maValeur = INT_MAX;
    unsigned int* overflow = &maValeur;
    (*overflow)++;
    printf("%d\n", maValeur);
}
