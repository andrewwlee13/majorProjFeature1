# ifndef FUNCTIONS_H
# define FUNCTIONS_H

#include "molecule.h"
#include "ea.h"
#include "eb.h"

void printM(Molecule* m[], int size);
void printMid(Molecule* m[], int size);
void printMidspec(Molecule* m[], int size);
void printMidspecbound(Molecule* m[], int size);

void diffuseMolecules(Molecule* m[], int size);
void F(Molecule* m[], int size, Ea& ea1, Eb& eb2);

#endif
