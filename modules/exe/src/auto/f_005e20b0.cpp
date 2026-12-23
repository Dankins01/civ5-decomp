// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a "set constants" command to a render command buffer: a header, a vector and 32 bytes of data.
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

// The vector's own functions are emitted elsewhere; only its inline ones are used here.
// src: LIB
extern template class std::vector<unsigned char, FSTL_Tagged_Allocator<unsigned char, 0, 32, 16> >;


// src: GUESS (confidence: low)
struct Vector4_005e20b0
{
    int m_iX, m_iY, m_iZ, m_iW;
    // src: GUESS (confidence: low)
    Vector4_005e20b0& operator=(const Vector4_005e20b0& kOther)
    {
        m_iX = kOther.m_iX;
        m_iY = kOther.m_iY;
        m_iZ = kOther.m_iZ;
        m_iW = kOther.m_iW;
        return *this;
    }
};

// src: GUESS (confidence: low)
struct Block_005e20b0
{
    int m_aiData[8];
};

// src: GUESS (confidence: low)
struct Command_005e20b0
{
    int m_iSize;                 // +0x00, src: GUESS (confidence: high)
    int m_iKind;                 // +0x04, src: GUESS (confidence: low)
    int m_08, m_0c;
    Vector4_005e20b0 m_kVector;  // +0x10
    Block_005e20b0 m_kBlock;     // +0x20
};

// src: GUESS (confidence: low)
class CommandBuffer_005e20b0
{
public:
    // src: GUESS (confidence: low) [0x005e20b0]
    void Add(const Block_005e20b0& kBlock, const Vector4_005e20b0& kVector, int iKind);

    std::vector<unsigned char, FSTL_Tagged_Allocator<unsigned char, 0, 32, 16> > m_aBytes;  // src: GUESS (confidence: medium)
};

void CommandBuffer_005e20b0::Add(const Block_005e20b0& kBlock, const Vector4_005e20b0& kVector, int iKind)
{
    size_t uiOffset = m_aBytes.size();
    m_aBytes.insert(m_aBytes.begin() + uiOffset, sizeof(Command_005e20b0), 0);
    Command_005e20b0* pCommand = (Command_005e20b0*)(&m_aBytes[0] + uiOffset);
    pCommand->m_iSize = sizeof(Command_005e20b0);
    pCommand->m_iKind = iKind;
    pCommand->m_kVector = kVector;
    pCommand->m_kBlock = kBlock;
}
