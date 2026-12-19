#include "functions.h"

void printM(Molecule* m[], int size) {
    cout << "\n" << "M" << " = {";

    for (int i = 0; i < size - 1; i++) {
        cout << m[i] << ", ";};

    cout << m[size - 1] << "}" << "\n" << endl;
}

void printMid(Molecule* m[], int size) {
        cout << "\n" << "M" << " = {";

        for (int i = 0; i < size - 1; i++) {
            if(m[i] != nullptr){
                cout << (*(m[i])).getmID() << ", ";
            } else {
                cout << 0 << ", ";
            };
        }

        if(m[size - 1] != nullptr){
            cout << (*(m[size - 1])).getmID() << "}" << "\n" << endl;
        } else {
            cout << 0 << "}" << "\n" << endl;
        };
}

void printMidspec(Molecule* m[], int size) {
        cout << "\n" << "M" << " = {";

        for (int i = 0; i < size - 1; i++) {
            if(m[i] != nullptr){
                cout << (*(m[i])).getmID() << "-" << (*(m[i])).getmSpecies() << ", ";
            } else {
                cout << 0 << ", ";
            };
        }

        if(m[size - 1] != nullptr){
            cout << (*(m[size - 1])).getmID() << "-" << (*(m[size - 1])).getmSpecies() << "}" << "\n" << endl;
        } else {
            cout << 0 << "}" << "\n" << endl;
        };
}

void printMidspecbound(Molecule* m[], int size) {

    cout << "\n" << "M" << " = {";

    for (int i = 0; i < size - 1; i++) {
        if(m[i] != nullptr){
            // cout << (*(m[i])).getmID() << (*(m[i])).getmSpecies();
            cout << (*(m[i])).getmID() << "-" << (*(m[i])).getmSpecies();
            if((*(m[i])).getmBound() == true){
                cout << "<-" << (*(m[i])).getmBindingPartner()<< ", ";
            } else if((*(m[i])).getmBound() == false){
                cout << ", ";
            }
        } else {
            cout << 0 << ", ";
        };
}

    if(m[size - 1] != nullptr){
        cout << (*(m[size - 1])).getmID() << "-" << (*(m[size - 1])).getmSpecies(); // can change "." back to "-" if you would like
        if((*(m[size - 1])).getmBound() == true){
            cout << "<-" << (*(m[size-1])).getmBindingPartner()<< "}" << endl;
        } else {
            cout << "}" << "\n" << endl;
        }
    } else {
        cout << 0 << "}" << "\n" << endl;
    };

}

void diffuseMolecules(Molecule* m[], int size){
    for(int i = 0; i < size; i++){
        if(m[i] != nullptr && (*m[i]).getmBound() == false){
            (*m[i]).diffuseToCytosol();
        };
    };
}

void F(Molecule* m[], int size, Ea& ea1, Eb& eb2){      // soon this will need to take E as well bc we can't hardcode all the enzymes transition functions
        ea1.ef(m,size);
        eb2.ef(m,size);
        diffuseMolecules(m,size);
}
