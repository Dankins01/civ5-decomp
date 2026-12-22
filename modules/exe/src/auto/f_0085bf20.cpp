// c5d-cflags: -/EHsc
// stdext::_Hash::equal_range (VC9 <xhash>) for the hash_map of f_005a2210.cpp: the run of
// entries whose key equals the given one, found in the key's bucket.
#include <hash_map>

// Declared as in f_005a2210.cpp.
struct HashVal_005a2210
{
    // src: GUESS (confidence: low)
    int m_i;
};

typedef stdext::hash_map<unsigned int, HashVal_005a2210> HashMap_005a2210;

// Built in its own file.
// src: LIB [0x00841cf0]
template <> HashMap_005a2210::size_type HashMap_005a2210::_Mybase::_Hashval(const unsigned int&) const;

// src: LIB [0x0085bf20]
template std::pair<HashMap_005a2210::iterator, HashMap_005a2210::iterator>
    HashMap_005a2210::_Mybase::equal_range(const unsigned int&);
