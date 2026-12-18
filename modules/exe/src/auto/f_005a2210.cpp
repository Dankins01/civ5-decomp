// c5d-cflags: -/EHsc -/GL
// stdext::hash_map<unsigned int, HashVal_005a2210>::lower_bound (VC9 <hash_map>; find forwards to it):
// hashes the key into a bucket, walks the bucket's run of the list to the first key not below
// it, and returns that entry if its key is equal, else end(). The mapped type is a stand-in. Its _Hashval
// is the linker-folded copy at 0x00841cf0 (the HashBucket_004d49a0::CalcBucket).
#include <hash_map>

// src: GUESS (confidence: low)
struct HashVal_005a2210
{
    // src: GUESS (confidence: low)
    int m_i;
};

// src: LIB
typedef stdext::hash_map<unsigned int, HashVal_005a2210> HashMap_005a2210;

// src: LIB [0x005a2210]
template HashMap_005a2210::iterator HashMap_005a2210::_Mybase::lower_bound(const unsigned int&);
