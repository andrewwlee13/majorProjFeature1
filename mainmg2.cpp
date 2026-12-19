#include "mg2.h"

// clang++ -std=c++17 -o mg2 mainmg2.cpp molecule.cpp enzyme.cpp ea.cpp eb.cpp functions.cpp && ./mg2

int main(){
    const int size = 5;
    Molecule* M[size] = {};
    Molecule* cM[size] = {};
    Enzyme* E[size] = {};

    Molecule m1("m1", "S", M, size);
    Molecule m2("m2", "S", M, size);
    Molecule m3("m3", "S", M, size);
    Molecule m4("m4", "S", M, size);
    Molecule m5("m5", "S", M, size);

    Ea ea1(1, E, size);
    Eb eb2(2, E, size);

    cout << endl;

    for(int i =0; i < 19; i++){
        cout << "t = " << i << endl;
        printMidspecbound(M,size);
        cout << "--------" <<  "\n" << endl;
        F(M, size, ea1, eb2);

    };







    cout << endl;
    return 0;
}
