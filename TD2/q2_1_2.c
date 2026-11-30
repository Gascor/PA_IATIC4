#include <stdio.h>
#include <limits.h>
void main() {
    int maValeur = INT_MAX;
    unsigned int* overflow = &maValeur;
    (*overflow)++;
    printf("%d\n", maValeur);
}
/*
 * Question 2.1.2 - Integrite du type des variables
 * 
 * Resultat : -2147483648
 * 
 * Explication :
 *   maValeur est un int signe (32 bits) initialise a INT_MAX (2147483647 = 0x7FFFFFFF).
 *   overflow est un pointeur vers unsigned int pointant vers maValeur.
 *   (*overflow)++ increment la valeur en la traitant comme unsigned int :
 *     2147483647 + 1 = 2147483648 (0x80000000 en unsigned, pas d'overflow).
 *   printf("%d\n", maValeur) interprete ces memes bits comme un int signe.
 *   En complement a 2, 0x80000000 = -2147483648 (INT_MIN).
 *   
 *   L'operation est effectuee selon le type du pointeur (unsigned int*) et non
 *   selon le type de la variable (int). C'est un exemple de type punning.
 * 
 * Surete du typage :
 *   Le typage en C est FAIBLE et NON SUR. On peut pointer une variable d'un
 *   type avec un pointeur d'un autre type, et les operations sont effectues
 *   selon le type du pointeur, sans verification a la compilation ou a
 *   l'execution. Le programmeur doit garantir manuellement la coherence des types.
 */
