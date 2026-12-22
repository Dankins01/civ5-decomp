// c5d-cflags: -/EHsc
// stdext::hash_map<int, Item_0043a3f0*>::lower_bound (VC9 <hash_map>; find forwards to it):
// hashes the key into a bucket, walks the bucket's run of the list to the first key not below
// it, and returns that entry if its key is equal, else end(). Many maps share this code (the
// linker folded them); the mapped type is a stand-in.
#include <hash_map>

// src: GUESS (confidence: low)
struct Item_0043a3f0;

// src: LIB
typedef stdext::hash_map<int, Item_0043a3f0*> HashMap_0043a3f0;

// src: LIB [0x00432770]
template HashMap_0043a3f0::iterator HashMap_0043a3f0::_Mybase::lower_bound(const int&);
