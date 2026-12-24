// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// stdext::_Hash::_Insert (links a value into its bucket, or returns the entry already there)
// for 8-byte keys of which only the second word counts, with FireWorks' tagged allocator in pool 52, emitted on its own.
#include <hash_map>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what this file needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// The key of f_0059cc00.cpp.
// src: GUESS (confidence: low)
struct HashKey_0059cc00
{
    // src: GUESS (confidence: low)
    HashKey_0059cc00(const HashKey_0059cc00& kOther) : m_i00(kOther.m_i00), m_ui04(kOther.m_ui04) {}
    // src: GUESS (confidence: low)
    bool operator<(const HashKey_0059cc00& kOther) const { return m_ui04 < kOther.m_ui04; }
    int m_i00;            // src: GUESS (confidence: low)
    unsigned int m_ui04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Value_0059d880
{
    // src: GUESS (confidence: low)
    int m_ai[4];
};

// src: GUESS (confidence: low)
typedef stdext::_Hash<stdext::_Hmap_traits<HashKey_0059cc00, Value_0059d880, stdext::hash_compare<HashKey_0059cc00, std::less<HashKey_0059cc00> >,
    FSTL_Tagged_Allocator<std::pair<const HashKey_0059cc00, Value_0059d880>, 0, 52>, false> > Table_0059d880;

// The table's list of entries. These steps are shared with other lists, so they are only declared here.
typedef std::list<std::pair<const HashKey_0059cc00, Value_0059d880>, FSTL_Tagged_Allocator<std::pair<const HashKey_0059cc00, Value_0059d880>, 0, 52> > List_0059d880;
// src: LIB [0x0059d220]
template <> void List_0059d880::_Splice(const_iterator, List_0059d880&, const_iterator, const_iterator, size_type, bool);
// src: LIB [0x0059ccd0]
template <> void List_0059d880::_Incsize(size_type);

// Its hash is in a file of its own too, which declares it like this.
// src: GUESS (confidence: low)
class HashIndex_0059cc00
{
public:
    // src: GUESS (confidence: low) [0x0059cc00]
    unsigned int GetBucket(const HashKey_0059cc00& rkKey) const;
};

// src: LIB
template <> inline Table_0059d880::size_type Table_0059d880::_Hashval(const HashKey_0059cc00& kKey) const
{
    return reinterpret_cast<const HashIndex_0059cc00*>(this)->GetBucket(kKey);
}

// The same table, as f_0059dba0.cpp declares it: Clear puts every entry back into its bucket (_Reinsert).
// src: GUESS (confidence: low)
class Table_0059dba0
{
public:
    // src: GUESS (confidence: low) [0x0059dba0]
    void Clear();
};

// src: GUESS (confidence: low)
template <> inline void Table_0059d880::_Reinsert()
{
    reinterpret_cast<Table_0059dba0*>(this)->Clear();
}

// src: LIB [0x0059d880]
template Table_0059d880::_Pairib Table_0059d880::_Insert(const value_type&, iterator);
