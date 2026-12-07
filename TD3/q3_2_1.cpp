#include <iostream>
using namespace std;

int cesar(int* tab, int size, int decalage) {
    for (int i = 0; i < size; i++) {
        tab[i] += decalage;
    }
    return 0;
}
char cesar(char* tab, int size, int decalage) {
    for (int i = 0; i < size; i++) {
        tab[i] += decalage;
    }
    return 0;
}

int main(){
    int li[5] = {69, 66, 73, 73, 76};
    char lc[5] = {86, 74, 71, 84, 71};
    cesar(li, 5, 3);
    cesar(lc, 5, -2);
    for (int i = 0; i < 5; i++)
    cout << (char)li[i];
    cout << endl;
    for (int i = 0; i < 5; i++)
    cout << (char)lc[i];
    cout << endl;
}
