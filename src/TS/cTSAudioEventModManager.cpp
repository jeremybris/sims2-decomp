#include <map>
#include <vector>
#include "cSndRef.h"

// The event modifier manager maps a pair of name hashes to a modifier mask.
template class std::map<unsigned long long, uint32>;

class cITSAudioEventModifier : public cIGZUnknown {};
typedef cSndRef<cITSAudioEventModifier> ModifierRef;  // guess
template void std::vector<ModifierRef>::resize(size_t);
