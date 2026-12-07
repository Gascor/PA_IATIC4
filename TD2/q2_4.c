#include <stdio.h>
#include <stdlib.h>
#define NB_VALS 50

int main()
{
    FILE* fp;
    unsigned int uintVals[NB_VALS];
    int intVals[NB_VALS];
    int returnValue = 0;
    
    fp = fopen("data.set", "rb");
    if (fp == NULL) {
        fprintf(stderr, "Cannot open file data.set\n");
        exit(-1);
    }
    
    returnValue = fread(uintVals, sizeof(unsigned int), NB_VALS, fp);
    if (returnValue != NB_VALS) {
        fprintf(stderr, "Cannot read %d bloc in  data.set\n", NB_VALS);
        exit(-1);
    }
    
    returnValue = fread(intVals, sizeof(int), NB_VALS, fp);
    if (returnValue != NB_VALS) {
        fprintf(stderr, "Cannot read %d bloc in    data.set\n", NB_VALS);
        exit(-1);
    }
    
    fclose(fp);
    
    // calc des diff
    long int diffs[NB_VALS];
    int count = 0;
    
    long int sum = 0;
    
    for (int i = 0; i < NB_VALS; i++) {
        diffs[i] = (long int)uintVals[i] - (long int)intVals[i];
        if (diffs[i] < 777) {
            sum += diffs[i];
            count++;
        }
    }
    
    // Calcul et affichage de la moyenne
    if (count > 0) {
        double moyenne = (double)sum / count;
        printf("%.15f\n", moyenne);
    } else {
        printf("Aucune difs infe a 777 trouvee\n");
    }
    
    return 0;
}
