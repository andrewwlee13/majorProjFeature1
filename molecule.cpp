#include "molecule.h"

// goal: rn is to make an enzyme parent class -> done!
// goal: create an mInCytosol bool variable. Binding will call pullFromCytosol(), but unbinding will not call this, there will be a seperate function. This way e1.f() can take m1-S and e2.f() will have to resepect that, but when e1.f() unbinds m1-I, e2.f() can't immediatley take it within the same time step, now this may not may seem like an unecessary waiting period in real time / computational time, but in simulation time this is reasonable

void Molecule::f(){
    // if(mBound == false){return;}
    if(mSpecies == "S")
        {mSpecies = "I";}

    else if(mSpecies == "I")
        {mSpecies = "P";}

    else
        {mSpecies = "P";};
};

//alternative formatting
    /*
    void f(){
        if (mBound == true){
            if(mSpecies == "S"){
                mSpecies = "I";
            } else if(mSpecies == "I"){
                mSpecies = "P";
            } else {
                mSpecies = "P";
        };
    };
    */

Molecule::Molecule(string mid, string msp, Molecule* m[], int Msize): mID(mid) {
    if(msp!="S" && msp!="I" && msp!="P"){
        throw invalid_argument("species must be S, I, or P");
    };
    mSpecies = msp;
    m[mCount] = mptr;
    mCount++;
}

Molecule::~Molecule(){}

string Molecule::getmID(){
    return mID;}

string Molecule::getmSpecies(){
    return mSpecies;}

int Molecule::getmCount(){
    return mCount;}

bool Molecule::getmBound(){
    return mBound;}

string Molecule::getmBindingPartner(){
    return mBindingPartner;}

bool Molecule::getmInCytosol(){
    return mInCytosol;}

string Molecule::getmInfo(){
    string boundStr;
    if(mBound){
        boundStr = "bound";
    } else {
        boundStr = "unbound";
    }
    return mID + "-" + mSpecies + "-" + boundStr;
}

void Molecule::setmBoundTrue(){
    mBound = true;}

void Molecule::setmBoundFalse(){
    mBound = false;}

void Molecule::setmBindingPartner(string oid){
    mBindingPartner = oid;}

void Molecule::removemBindingPartner(){
    mBindingPartner = "";}

void Molecule::diffuseToCytosol(){
    mInCytosol = true;
}

void Molecule::diffuseOutCytosol(){
    mInCytosol = false;
}

void Molecule::printmID() {
    cout << "\n" << getmID() << endl;}

void Molecule::printmSpecies() {
    cout << "\n" << getmSpecies() << endl;}

void Molecule::printmCount(){
    cout << "\n" << getmCount() << endl;}

void Molecule::printmBound(){
    if(getmBound()){
        cout << "\n" << "bound" << endl;
    } else {
        cout << "\n" << "unbound" << endl;
    }
}

int Molecule::mCount = 0;
