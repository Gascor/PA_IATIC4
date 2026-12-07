#include <iostream>
using namespace std;

int somme(int a, int b) {
    return a + b;
}
string somme(string a, string b) {
    return a + b;
}

int main(){
    cout << somme(11,11) << somme("v'la", "les flics!");
}

// Simple.