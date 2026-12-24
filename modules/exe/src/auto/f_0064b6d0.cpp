// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a command with two blocks of four values to a byte buffer.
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
typedef std::vector<unsigned char, FSTL_Tagged_Allocator<unsigned char, 0, 32, 16> > Bytes_0064b6d0;
// Built in f_005e1d00.cpp, so this is only declared here.
// src: LIB [0x005e1d00]
template <> void Bytes_0064b6d0::_Insert_n(const_iterator, size_type, const unsigned char&);

// src: GUESS (confidence: low)
struct Block_0064b6d0
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;   // src: GUESS (confidence: low)
    int m_iFourth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Command_0064b6d0
{
    unsigned int m_uiSize;        // src: GUESS (confidence: low)
    int m_iKind;                  // src: GUESS (confidence: low)
    int m_ai08[2];
    Block_0064b6d0 m_kFirst;      // src: GUESS (confidence: low)
    Block_0064b6d0 m_kSecond;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pSecond, const Block_0064b6d0* pFirst, int iKind);
private:
    // src: GUESS (confidence: low)
    __forceinline void* Allocate(unsigned int uiSize)
    {
        unsigned int uiOld = m_kBytes.size();
        m_kBytes.insert(m_kBytes.begin() + uiOld, uiSize, 0);
        return &m_kBytes[uiOld];
    }
    Bytes_0064b6d0 m_kBytes;  // src: GUESS (confidence: low)
};

void Commands_0064b6d0::Add(const Block_0064b6d0* pSecond, const Block_0064b6d0* pFirst, int iKind)
{
    Command_0064b6d0* pCommand = static_cast<Command_0064b6d0*>(Allocate(0x30));
    pCommand->m_uiSize = 0x30;
    pCommand->m_iKind = iKind;
    pCommand->m_kFirst = *pFirst;
    pCommand->m_kSecond = *pSecond;
}
