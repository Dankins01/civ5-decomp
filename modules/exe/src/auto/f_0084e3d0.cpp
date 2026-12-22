// stdext::hash_map::lower_bound (VC9 <xhash>, where find is the same function) for a map keyed by
// unsigned 64-bit values: walks the key's bucket to the first entry that is not smaller and
// returns it when it is equal, else end().
#include <hash_map>

// The mapped values are not read here.
// src: GUESS (confidence: low)
typedef stdext::hash_map<unsigned __int64, int> Map_0084e3d0;
// src: LIB
typedef Map_0084e3d0::_Mybase Hash_0084e3d0;

// The bucket hash is built elsewhere (the linker folded it with the same code for 32-bit keys).
// src: LIB [0x00841cf0]
template <> Hash_0084e3d0::size_type Hash_0084e3d0::_Hashval(const unsigned __int64&) const;

// src: LIB [0x0084e3d0]
template Hash_0084e3d0::iterator Hash_0084e3d0::lower_bound(const unsigned __int64&);
