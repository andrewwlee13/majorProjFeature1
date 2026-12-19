#include "eb.h"

Eb::Eb(int eid, Enzyme* e[], int size): Enzyme(eid, "I", e, size, "Eb"){} // child constructor takes in arguments and decides where to put them in the parent constructor

Eb::~Eb(){}

// the child constructor runs the parent constructor, you don't input cs as an argument, it's hardcoded for the class definition.
// the parent constructor gives you the option to specify cs, but we'll never be running the parent function
