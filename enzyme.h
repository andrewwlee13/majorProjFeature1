# ifndef ENZYME_H
# define ENZYME_H

#include "molecule.h"

class Enzyme{
    private:
        const string eID;
        Molecule* substrate = nullptr;
        Enzyme* eptr = this;
        static int eCount;
        const string cognateSubstrate;
        const string eSpecies;

    public:
        Enzyme(int eid, string cs, Enzyme* e[], int size, string esp);
        ~Enzyme();

        bool substrateEmpty();
        Molecule* searchM(Molecule* M[], int size);
        void bind(Molecule* Mi);
        void transformMolecule();
        void unbind();
        void ef(Molecule* M[], int size);
};

#endif
