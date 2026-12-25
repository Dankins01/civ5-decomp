// c5d-pch: string
// c5d-cflags: -/EHsc -/GL
// stdext::_Hash::lower_bound (the entry with a value, or the end; find is folded into it) for a set of strings with its own hash, emitted on its own.
#include <hash_set>
#include <string>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
// src: GUESS (confidence: low)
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

// src: LIB (Visual C++ 2008 SP1 <functional>)
class StringHash_0040a510
{
public:
    // src: LIB [0x0040a510]
    size_t operator()(const std::string& strKey) const;
};

// How the set sorts its strings into buckets.
// src: GUESS (confidence: low)
class Compare_004ab4d0
{
public:
    enum { bucket_size = 4, min_buckets = 8 };  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    size_t operator()(const std::string& strKey) const { return m_kHash(strKey); }
    // src: GUESS (confidence: low)
    bool operator()(const std::string& strA, const std::string& strB) const { return !(strA == strB); }
    StringHash_0040a510 m_kHash;  // src: GUESS (confidence: low)
};

// src: LIB
typedef stdext::_Hash<stdext::_Hset_traits<std::string, Compare_004ab4d0, Allocator_007bae90<std::string>,
    false> > Table_004ab4d0;
// The set's list of entries. These steps are shared with other lists, so they are only declared here.
// src: LIB
typedef std::list<std::string, Allocator_007bae90<std::string> > List_004ab4d0;
// src: LIB [0x005d85a0]
template <> void List_004ab4d0::_Splice(const_iterator, List_004ab4d0&, const_iterator, const_iterator, size_type,
                                        bool);
// src: GUESS (confidence: low)
struct ListItem_005d76d0
{
    std::string m_strValue;  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::list<ListItem_005d76d0> List_005d76d0;
// src: LIB [0x004a9430]
template <> void List_005d76d0::_Insert(const_iterator, const ListItem_005d76d0&);
// src: LIB
template <> inline void List_004ab4d0::_Insert(const_iterator itWhere, const std::string& strValue)
{
    reinterpret_cast<List_005d76d0*>(this)->_Insert(reinterpret_cast<List_005d76d0::const_iterator&>(itWhere),
                                                    reinterpret_cast<const ListItem_005d76d0&>(strValue));
}
// src: LIB [0x004ab010]
template <> List_004ab4d0::iterator List_004ab4d0::erase(const_iterator);

// The buckets hold places in the list; adding some is built in f_004a1c60.cpp for places in any list.
// src: GUESS (confidence: low)
struct Place_004a1c60
{
    // src: GUESS (confidence: low)
    void* m_pNode;
};
// src: LIB
typedef std::vector<Place_004a1c60, Allocator_007bae90<Place_004a1c60> > Places_004a1c60;
// src: LIB [0x004a1c60]
template <> void Places_004a1c60::_Insert_n(const_iterator, size_type, const Place_004a1c60&);
// src: LIB
typedef std::vector<List_004ab4d0::iterator, Allocator_007bae90<List_004ab4d0::iterator> > Buckets_004ab4d0;
// src: LIB
template <> __forceinline void Buckets_004ab4d0::_Insert_n(const_iterator itWhere, size_type nCount,
                                                           const List_004ab4d0::iterator& kPlace)
{
    reinterpret_cast<Places_004a1c60*>(this)->insert(reinterpret_cast<Places_004a1c60::iterator&>(itWhere), nCount,
                                                     reinterpret_cast<const Place_004a1c60&>(kPlace));
}

// Puts every entry back into its bucket (_Reinsert), as f_004ab690.cpp has it.
// src: GUESS (confidence: low)
class Table_004ab690
{
public:
    // src: GUESS (confidence: low) [0x004ab690]
    void Clear();
};
// src: LIB
template <> inline void Table_004ab4d0::_Reinsert()
{
    reinterpret_cast<Table_004ab690*>(this)->Clear();
}

// src: LIB [0x004a9380]
template Table_004ab4d0::iterator Table_004ab4d0::lower_bound(const key_type&);
