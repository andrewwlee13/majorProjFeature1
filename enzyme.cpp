#include "enzyme.h"

Enzyme::Enzyme(int eid, string cs, Enzyme* e[], int size, string esp): eID(esp+to_string(eid)), cognateSubstrate(cs), eSpecies(esp){
    e[eCount] = eptr;
    eCount++;
}

Enzyme::~Enzyme(){}

bool Enzyme::substrateEmpty(){
    if(substrate == nullptr){   // check that there's no substrate
        return true;
    } else { return false; };
}

Molecule* Enzyme::searchM(Molecule* M[], int size){
    for(int i = 0; i < size; i++){
        if( M[i] != nullptr && (*M[i]).getmSpecies() == cognateSubstrate && !(*M[i]).getmBound() && (*M[i]).getmInCytosol() == true) {
            (*M[i]).diffuseOutCytosol();
            return M[i];
        } // cursor adds a nullptr check M[i] != nullptr &&
    }

    return nullptr;
}

void Enzyme::bind(Molecule* Mi){
    if((*Mi).getmBound() == false){ // double check redundant with searchM
        (*Mi).setmBoundTrue();
        (*Mi).setmBindingPartner(this->eID);
        substrate = Mi;

    };

}

void Enzyme::transformMolecule(){
    (*substrate).f();    // simply call the molecule's transition function
}

void Enzyme::unbind(){
    Molecule* Mi = substrate;            // stop calling Mi the substrate
    (*Mi).setmBoundFalse();             // change the actual object to unbound
    (*Mi).removemBindingPartner();     // change the binding partner to empty string
    substrate = nullptr;              // reset the enzyme's substrate
}

void Enzyme::ef(Molecule* M[], int size){

    if(substrateEmpty() == true){            // if there is no substrate
        Molecule* Mi = searchM(M,size);     // search for a substrate in M
        if(Mi == nullptr){return;};     // searchM() returns nullptr when nothing is free; bind() would dereference it
        bind(Mi);                         // bind the selected molecule
        return;                          // terminate the transition fxn post binding

    } else if(substrateEmpty() == false){       // if this is false then there's a substrate
            if((*substrate).getmSpecies() == cognateSubstrate){ // if it's starting material / unreacted then
                transformMolecule(); // transform the starting material
                return;             // exit the function
            }
            else if( (*substrate).getmSpecies() != cognateSubstrate) { // if not the starting material
            unbind();             // then it is the end product, the rxn done -> unbind
            Molecule* Mi = searchM(M,size);     // search for a substrate in M
            if(Mi == nullptr){return;};     // searchM() returns nullptr when nothing is free; bind() would dereference it
            bind(Mi);                         // bind the selected molecule
            return;
            };
    };
}

int Enzyme::eCount = 0;
