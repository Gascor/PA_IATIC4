int main() {
    int i = 0;
    void *v = &i;
    char *c = v;
    unsigned int *u = (unsigned int *)c;
    return *u;
}
/*
 * Question 2.1.1 - Conversions implicites et explicites
 * 
 * Conversions implicites :
 *   - Ligne 2 : int* (&i) -> void* (v) : conversion implicite pointeur vers void*
 *   - Ligne 3 : void* (v) -> char* (c) : conversion implicite void* vers char*
 * 
 * Conversions explicites :
 *   - Ligne 4 : char* (c) -> unsigned int* (u) : cast explicite (unsigned int *)c
 * 
 * Surete du typage :
 *   Le typage en C est faible et non sure dans cet exemple. Les conversions implicites
 *   de pointeurs sont effectues sans verification de compatibilite des types pointes.
 *   Le cast explicite force une interpretation des donnees sans garantie d'alignement
 *   ou de validite du type. Aucune verification a l'execution n'est realisee.
 *   Le programme fonctionne ici car int et unsigned int ont la meme representation
 *   pour la valeur 0, mais ce n'est pas garanti pour d'autres valeurs.
 */