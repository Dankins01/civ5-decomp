// c5d-cflags: -/EHsc -/GL
// Takes the blends of one kind off all items of a model's animation part and forgets their records.
#include <hash_map>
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
struct Value_0084fda0
{
    // src: GUESS (confidence: low)
    __int64 m_ai[1];
};

// src: GUESS (confidence: low)
struct Rec_00850120
{
    Rec_00850120& operator=(const Rec_00850120& kOther);
    ~Rec_00850120();
    int m_ai00[10];  // src: GUESS (confidence: low)
};
typedef FSTL_Tagged_Allocator<Rec_00850120, 0, 0> Alloc_00850120;

typedef std::vector<Rec_00850120> Records_00850270;
// src: LIB [0x00850120]
template <> Records_00850270::iterator Records_00850270::erase(const_iterator);
struct Unk_009bc200;
struct Node_0091f6b0;
// src: GUESS (confidence: low) [0x0091f6b0]
int GetBlend_0091f6b0(const Node_0091f6b0* pkNode);
// src: GUESS (confidence: low) [0x0091f5e0]
void* GetField24_009bc200(Unk_009bc200* p);
// src: GUESS (confidence: low) [0x0091f5d0]
char* Add10_009bc1f0(char* p);
// src: GUESS (confidence: low) [0x0091f410]
int ReadFirstDword_009bc030(const int* p);
// src: GUESS (confidence: low) [0x0091fb60]
void FreeBlend_0091fb60(int iBlend);
typedef std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > Ints_00850270;
// src: GUESS (confidence: low)
class Base_008508a0
{
public:
    virtual void v00();
    virtual Unk_009bc200* GetControl(int iItem, int iKind);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x008508a0]
    ~Base_008508a0();
    // src: GUESS (confidence: low) [0x00850270]
    void RemoveBlends(int iKind);
    // +0x04, src: GUESS (confidence: low)
    stdext::hash_map<int, Value_0084fda0, stdext::hash_compare<int, std::less<int> >,
        FSTL_Tagged_Allocator<std::pair<const int, Value_0084fda0>, 0, 34> > m_kObjects;
    char m_ac30[0x30];
    Records_00850270 m_kRecords;   // +0x60, src: GUESS (confidence: low)
    Ints_00850270 m_kItems;        // +0x70, src: GUESS (confidence: low)
    char m_ac80[0x54];
    unsigned char m_ucKinds;       // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Records_00850270::iterator Find_00850270(Records_00850270& kRecords, int iBlend)
{
    Records_00850270::iterator it = kRecords.begin();
    Records_00850270::iterator itEnd = kRecords.end();
    for (; it != itEnd; ++it)
        if (it->m_ai00[0] == iBlend)
            return it;
    return itEnd;
}
void Base_008508a0::RemoveBlends(int iKind)
{
    for (Ints_00850270::iterator itItem = m_kItems.begin(); itItem != m_kItems.end(); ++itItem)
    {
        Unk_009bc200* pkControl = GetControl(*itItem, iKind);
        if (pkControl)
        {
            Unk_009bc200* pkBlend = (Unk_009bc200*)GetBlend_0091f6b0((const Node_0091f6b0*)pkControl);
            if (pkBlend)
            {
                const int* piFirst = (const int*)GetField24_009bc200(pkBlend);
                const int* piEnd = (const int*)Add10_009bc1f0((char*)pkBlend);
                while (piFirst && piFirst != piEnd)
                {
                    int iBlend = ReadFirstDword_009bc030(piFirst);
                    if (iBlend)
                    {
                        FreeBlend_0091fb60(iBlend);
                        Records_00850270::iterator it = Find_00850270(m_kRecords, iBlend);
                        if (it != m_kRecords.end())
                            m_kRecords.erase(it);
                    }
                    piFirst = (const int*)GetField24_009bc200(pkBlend);
                }
            }
        }
    }
}
