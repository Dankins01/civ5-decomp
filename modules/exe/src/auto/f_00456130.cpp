// c5d-cflags: -/EHsc -/GL
// stdext::hash_map<int, HashVal_00456130>::lower_bound (VC9 <hash_map>; find forwards to it):
// hashes the key into a bucket, walks the bucket's run of the list to the first key not below
// it, and returns that entry if its key is equal, else end(). The mapped type is a stand-in. Its _Hashval
// is at 0x004562f0.
#include <hash_map>

// src: GUESS (confidence: low)
struct HashVal_00456130
{
    // src: GUESS (confidence: low)
    int m_i;
};

// src: LIB
typedef stdext::hash_map<int, HashVal_00456130> HashMap_00456130;

// src: LIB [0x00456130]
template HashMap_00456130::iterator HashMap_00456130::_Mybase::lower_bound(const int&);
