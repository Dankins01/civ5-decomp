// c5d-cflags: -/EHsc -/GL
// stdext::hash_map<int, HashVal_0048c130>::lower_bound (VC9 <hash_map>; find forwards to it):
// hashes the key into a bucket, walks the bucket's run of the list to the first key not below
// it, and returns that entry if its key is equal, else end(). The mapped type is a stand-in. Its _Hashval
// is at 0x004562f0.
#include <hash_map>

// src: GUESS (confidence: low)
struct HashVal_0048c130
{
    // src: GUESS (confidence: low)
    int m_i;
};

// src: LIB
typedef stdext::hash_map<int, HashVal_0048c130> HashMap_0048c130;

// src: LIB [0x0048c130]
template HashMap_0048c130::iterator HashMap_0048c130::_Mybase::lower_bound(const int&);
