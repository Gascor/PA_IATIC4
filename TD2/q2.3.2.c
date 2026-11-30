#include <stdio.h>
void main()
{
    int i_value = 16777217;
    float f_value = 16777216.0;
    printf("The integer is: %d\n", i_value);
    printf("The float is: %f\n", f_value);
    printf("Are they equal ? %s\n", i_value == f_value ? "true" : "false" );
}
/*
 * Question 2.3.2 - Conversions implicites en C
 * 
 * Resultats :
 *   The integer is: 16777217
 *   The float is: 16777216.000000
 *   Are they equal ? true
 * 
 * Explication :
 *   En IEEE 754 simple precision (float 32 bits), la mantisse a 23 bits explicites
 *   + 1 bit implicite = 24 bits de precision totale.
 *   
 *   - 2^24 = 16777216 peut etre represente exactement en float.
 *   - 16777217 = 2^24 + 1 ne peut PAS etre represente exactement (depasse 24 bits).
 *   
 *   Quand on compare i_value == f_value, le compilateur convertit i_value en float.
 *   La valeur 16777217 est alors arrondie a 16777216.0 (le float le plus proche).
 *   
 *   La comparaison devient donc: 16777216.0 == 16777216.0 -> true
 *   
 *   C'est un exemple de perte de precision due a la conversion implicite int -> float
 *   lors de la comparaison de types differents.
 */
