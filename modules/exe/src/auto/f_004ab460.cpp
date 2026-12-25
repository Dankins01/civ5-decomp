// c5d-cflags: -/EHsc -/GL
// stdext::_Hash constructor (the base of hash_map) for a map of int keys to 24-byte values with its own hash and compare
// objects (both empty): copy them, make the empty list and bucket vector, size the buckets, set the mask, index and bucket
// size. The key and value types are stand-ins of the right size.
#include <hash_map>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_007bae90 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_007bae90<U> other; };
    // src: GUESS (confidence: low)
    Allocator_007bae90() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_007bae90(const Allocator_007bae90<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// A place in a list (what a hash table's buckets hold).
// src: GUESS (confidence: low)
struct Place_004a1c60
{
    // src: GUESS (confidence: low)
    void* m_pNode;
};


// src: GUESS (confidence: low)
struct Value_004ab460
{
    int m_ai[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Hash_004ab460 {};
// src: GUESS (confidence: low)
struct Less_004ab460 {};
// How the map sorts its keys into buckets.
// src: GUESS (confidence: low)
class Compare_004ab460
{
public:
    enum { bucket_size = 4, min_buckets = 8 };
    size_t operator()(const int& iKey) const;
    bool operator()(const int& iA, const int& iB) const;
    Hash_004ab460 m_kHash;  // src: GUESS (confidence: low)
    Less_004ab460 m_kLess;  // src: GUESS (confidence: low)
};

// Sizing the buckets is built in f_004ab410.cpp for places in any list.
// src: LIB [0x004ab410]
template <> void std::vector<Place_004a1c60, Allocator_007bae90<Place_004a1c60> >::_Assign_n(size_type, const Place_004a1c60&);
// src: GUESS (confidence: low)
typedef std::list<std::pair<const int, Value_004ab460> >::iterator Bucket_004ab460;
// src: LIB
template <> __forceinline void std::vector<Bucket_004ab460>::_Assign_n(size_type nCount, const Bucket_004ab460& kPlace)
{
    reinterpret_cast<std::vector<Place_004a1c60, Allocator_007bae90<Place_004a1c60> >*>(this)->assign(nCount, reinterpret_cast<const Place_004a1c60&>(kPlace));
}

// src: LIB [0x004ab460]
template stdext::_Hash<stdext::_Hmap_traits<int, Value_004ab460, Compare_004ab460, std::allocator<std::pair<const int, Value_004ab460> >, false> >::_Hash(const key_compare&, const allocator_type&);
