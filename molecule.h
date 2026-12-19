# ifndef MOLECULE_H
# define MOLECULE_H

#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class Enzyme;

class Molecule{
    private:
        const string mID;
        string mSpecies;
        Molecule* mptr = this;
        bool mBound = false;
        string mBindingPartner = "";
        bool mInCytosol = true;

        static int mCount;

        void f();

        friend class Enzyme;

    public:
        Molecule(string mid, string msp, Molecule* m[], int Msize);
        ~Molecule();

        string getmID();
        string getmSpecies();
        int getmCount();
        bool getmBound();
        string getmBindingPartner();
        bool getmInCytosol();
        string getmInfo();

        void setmBoundTrue();
        void setmBoundFalse();
        void setmBindingPartner(string oid);
        void removemBindingPartner();
        void diffuseToCytosol();
        void diffuseOutCytosol();

        void printmID();
        void printmSpecies();
        void printmCount();
        void printmBound();
};

#endif
