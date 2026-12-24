#include "cRZString.h"


// guess: stands in for a function not yet written; creating an array of strings makes the
// compiler emit the array form of the destructor.
cRZString* NewStrings(uint32 count) {
    return new cRZString[count];
}
