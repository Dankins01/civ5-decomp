// c5d-cflags: -/EHsc -/GL
// Takes a screen that has a line of text and a clock down: closes the view of the leaders first.
#include <vector>
#include <windows.h>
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
// src: GUESS (confidence: low)
struct StringHeader_004ba980
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    __forceinline SaveString_007975e0() { m_pcData = (char*)GetInitData() + 0x0c; }
    ~SaveString_007975e0()
    {
        StringHeader_004ba980* pkHeader = (StringHeader_004ba980*)m_pcData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pcData = 0;
        m_pcData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0058a210
{
public:
    // src: GUESS (confidence: low) [0x0058a590]
    void Close();
};
// src: GUESS (confidence: low)
class Owner_00589ca0
{
public:
    // src: GUESS (confidence: low) [0x00589ca0]
    void Erase(int iListener);
};
// src: GUESS (confidence: low)
class View_004baf90
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_004baf90 g_kView_00c27d00;
// src: GUESS (confidence: low)
class Base_006bd1a0
{
public:
    ~Base_006bd1a0() { Destroy(); }
    // src: GUESS (confidence: low) [0x006bd1a0]
    void Destroy();
    int m_ai000[0x5d];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    int m_ai000[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004bad70
{
public:
    __forceinline ~Base_004bad70() {}
    virtual void Unk00();
    int m_ai04[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_004be540
{
public:
    virtual void Unk04();
};
// src: GUESS (confidence: low)
class Screen_004bab70 : public Base_004bad70, public Second_004be540
{
public:
    // src: GUESS (confidence: low) [0x004ba980]
    ~Screen_004bab70();
    virtual void Unk00();
    virtual void Unk04();
    int m_i014;  // src: GUESS (confidence: low)
    Base_006bd1a0 m_kLabel;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_strText;  // src: GUESS (confidence: low)
    int m_ai190[8];  // src: GUESS (confidence: low)
    std::vector<SaveString_007975e0, FSTL_Tagged_Allocator<SaveString_007975e0, 0,
        0> > m_kLines;  // src: GUESS (confidence: low)
    Path_004b2050 m_kPath;  // src: GUESS (confidence: low)
};

Screen_004bab70::~Screen_004bab70()
{
    ((Owner_0058a210&)g_kView_00c27d00).Close();
    ((Owner_00589ca0&)g_kView_00c27d00).Erase((int)(Second_004be540*)this);
}
