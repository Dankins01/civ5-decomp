// c5d-cflags: -/EHsc -/GL
// Drops every sound that belongs to an owner from the table of playing sounds, noting each one's id.
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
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

// src: GUESS (confidence: low)
typedef std::vector<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 12> > IdVector_00881270;

// The vector's insert is compiled elsewhere, so it is only declared here.
// src: LIB [0x0086fb30]
template <> void IdVector_00881270::_Insert_n(const_iterator, size_type, const unsigned int&);

// src: GUESS (confidence: low)
struct Node_00881270
{
    Node_00881270* m_pNext;  // src: GUESS (confidence: high)
    Node_00881270* m_pPrev;  // src: GUESS (confidence: high)
    unsigned int m_uiId;     // +0x08, src: GUESS (confidence: medium)
    int m_0c;
    int m_iOwner;            // +0x10, src: GUESS (confidence: medium)
};

// The engine's hash table keeps its nodes in one linked list.
// src: GUESS (confidence: low)
class Table_00881270
{
public:
    // src: GUESS (confidence: low)
    struct iterator
    {
        // src: GUESS (confidence: low)
        iterator(Node_00881270* pNode) : m_pNode(pNode) {}
        Node_00881270* m_pNode;  // src: GUESS (confidence: high)
    };
    // src: GUESS (confidence: low)
    iterator begin() { return iterator(m_pHead->m_pNext); }
    // src: GUESS (confidence: low)
    iterator end() { return iterator(m_pHead); }
    // src: GUESS (confidence: low) [0x00880b50]
    iterator erase(iterator kWhere);

    int m_0;
    int m_4;
    Node_00881270* m_pHead;  // +0x08, src: GUESS (confidence: high)
    char m_pad0c[0x20];
};

// src: GUESS (confidence: low)
class Sounds_00881270
{
public:
    // src: GUESS (confidence: low) [0x00881270]
    void RemoveOwner(int iOwner);

    int m_0;
    Table_00881270 m_kTable;  // +0x04, src: GUESS (confidence: medium)
    IdVector_00881270 m_auiRemoved;  // +0x30, src: GUESS (confidence: medium)
};

void Sounds_00881270::RemoveOwner(int iOwner)
{
    Table_00881270::iterator it = m_kTable.begin();
    while (it.m_pNode != m_kTable.end().m_pNode)
    {
        if (iOwner != it.m_pNode->m_iOwner)
        {
            it.m_pNode = it.m_pNode->m_pNext;
        }
        else
        {
            unsigned int uiId = it.m_pNode->m_uiId;
            m_auiRemoved.push_back(uiId);
            it = m_kTable.erase(it);
        }
    }
}
