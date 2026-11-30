void main()
{
    int i = 42;
    int const * ptr_ic = 0;
    ptr_ic = &i;
    i = *ptr_ic + 1;
    *ptr_ic += 1;
    *(int *)ptr_ic += 1;
}
/*
 * Question 2.3.3 - Conversions et qualificateurs de types
 * 
 * Explication ligne par ligne :
 * 
 * int i = 42;
 *   - Declaration et initialisation de la variable i avec la valeur 42
 * 
 * int const * ptr_ic = 0;
 *   - Declaration d'un pointeur vers un int CONSTANT (ptr_ic est de type int const *)
 *   - Le pointeur peut etre modifie, mais la valeur pointee est constante
 *   - Initialise a NULL (0)
 * 
 * ptr_ic = &i;
 *   - On assigne l'adresse de i au pointeur ptr_ic
 *   - Valide car on modifie le pointeur lui-meme, pas la donnee pointee
 * 
 * i = *ptr_ic + 1;
 *   - On lit la valeur pointee par ptr_ic (42), on ajoute 1, on stocke dans i
 *   - i devient 43
 *   - Valide car la lecture via un pointeur const est autorisee
 *   - On modifie i directement, pas *ptr_ic
 * 
 * *ptr_ic += 1;
 *   - Tentative d'incrementer la valeur pointee par ptr_ic
 *   - ERREUR DE COMPILATION : ptr_ic est un int const *, donc *ptr_ic est const
 *   - On ne peut pas modifier une valeur constante via ce pointeur
 *   - Le compilateur refuse car le qualificateur const empeche la modification
 * 
 * *(int *)ptr_ic += 1;
 *   - On cast ptr_ic (type int const *) vers int * (pointeur vers int non-const)
 *   - Le cast supprime le qualificatif const
 *   - On peut maintenant modifier la valeur pointee (i)
 *   - i est incrementee de 1 (devient 44)
 *   - Valide mais dangereux : on contourt la protection const
 * 
 * Pourquoi la ligne *ptr_ic += 1; est refusee alors que les autres sont acceptees ?
 *   - i = *ptr_ic + 1; : on lit via un pointeur const (autorise) et on modifie i directement
 *   - *ptr_ic += 1; : on tente de modifier *ptr_ic qui est const -> ERREUR
 *   - *(int *)ptr_ic += 1; : on cast pour supprimer const, puis on modifie -> autorise
 * 
 * NOTE : La reponse "il incremente une adresse et non une valeur" est INCORRECTE.
 * Le probleme n'est pas l'incrementation d'une adresse vs une valeur, mais le
 * qualificateur const qui protege la valeur pointee contre la modification.
 */
