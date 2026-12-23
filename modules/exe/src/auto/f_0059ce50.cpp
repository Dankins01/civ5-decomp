// c5d-cflags: -/EHsc
// stdext::hash_map::lower_bound (VC9 <xhash>) for keys that carry their own hash: the first entry with the key,
// or end().
#include <hash_map>

// src: GUESS (confidence: low)
struct HashKey_0059cc00
{
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    unsigned int m_uHash;
};
// src: GUESS (confidence: low)
class HashIndex_0059cc00
{
public:
    // src: GUESS (confidence: low) [0x0059cc00]
    unsigned int GetBucket(const HashKey_0059cc00& key) const;
};
// src: GUESS (confidence: low)
struct Value_0059ce50
{
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
class Compare_0059ce50
{
public:
    enum { bucket_size = 4, min_buckets = 8 }; // src: LIB
    // src: GUESS (confidence: low)
    size_t operator()(const HashKey_0059cc00& kKey) const { return kKey.m_uHash; }
    // src: GUESS (confidence: low)
    bool operator()(const HashKey_0059cc00& kA, const HashKey_0059cc00& kB) const { return kA.m_uHash < kB.m_uHash; }
};
// src: GUESS (confidence: low)
typedef stdext::hash_map<HashKey_0059cc00, Value_0059ce50, Compare_0059ce50> Map_0059ce50;
// The bucket step was matched under its own name.
// src: GUESS (confidence: low)
template <> inline Map_0059ce50::_Mybase::size_type Map_0059ce50::_Mybase::_Hashval(const HashKey_0059cc00& kKey) const
{
    return ((const HashIndex_0059cc00*)this)->GetBucket(kKey);
}

template Map_0059ce50::_Mybase::iterator Map_0059ce50::_Mybase::lower_bound(const HashKey_0059cc00&); // src: LIB [0x0059ce50]
