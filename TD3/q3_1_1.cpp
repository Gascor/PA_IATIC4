#include <iostream>
using namespace std;

struct duck {
    double first = 16.75;
    short second = 222;
    int third = 525;
    char fourth = '7';
    duck operator*(int n) const {
        duck result;
        result.first = this->first * n;
    return result;
    }
    duck operator>>(int n) const {
        duck result;
        result.second = this->second >> n;
        return result;
    }
    duck operator/(int n) const {
        duck result;
        result.third = this->third / n;
        return result;
    }
    duck operator+=(int n) {
        this->fourth += n;
        return *this;
    }
};

ostream& operator<<(ostream& os, const duck& anjou) {
    return os << (char)anjou.first << (char)anjou.second << \
    (char)anjou.third << (char)anjou.fourth << endl;
}



int main(){
    duck bourgogne;
    bourgogne = bourgogne * 4;
    bourgogne = bourgogne >> 1;
    bourgogne = bourgogne / 5;
    bourgogne += 55;
    cout << bourgogne;
    return 0;
}

/*
 * Exercice 3.1.1 - Surcharge d'opérateurs (polymorphisme ad hoc)
 *
 * Objectif : Implémenter les surcharges d'opérateurs pour la struct duck selon :
 *   - operator* : multiplie le champ 'first' (double) par un entier
 *   - operator>> : décale le champ 'second' (short) de n bits à droite
 *   - operator/ : divise le champ 'third' (int) par un entier
 *   - operator+= : ajoute un entier au champ 'fourth' (char)
 *
 * Remarque : Chaque opérateur retourne un duck modifié (ou une référence pour +=),
 * en conservant les autres champs inchangés.
 * Compilation : g++ q3_1_1.cpp -o q3_1_1 && ./q3_1_1
 */