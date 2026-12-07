#include <iostream>
using namespace std;

template <typename T, int N>
struct myArray {
    T array[N];
};

int cesar(myArray<int, 5>& tab, int decalage) {
    for (int i = 0; i < 5; i++) {
        tab.array[i] += decalage;
    }
    return 0;
}
char cesar(myArray<char, 5>& tab, int decalage) {
    for (int i = 0; i < 5; i++) {
        tab.array[i] += decalage;
    }
    return 0;
}

int main(){
    myArray<int, 5> li = {69, 66, 73, 73, 76};
    myArray<char, 5> lc = {86, 74, 71, 84, 71};
    cesar(li, 3);
    cesar(lc, -2);
    for (int i = 0; i < 5; i++)
    cout << (char)li.array[i];
    cout << endl;
    for (int i = 0; i < 5; i++)
    cout << (char)lc.array[i];
    cout << endl;
}