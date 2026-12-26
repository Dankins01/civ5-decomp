// c5d-cflags: -/EHsc -/GL
// Shows the errors of the log on their label, one after another.
#include <deque>
#include <string.h>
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

struct Header_004bcdd0
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};

class SaveString_007975e0
{
public:
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
class Text_004bd4b0
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Text_004bd4b0(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline Text_004bd4b0() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_004bd4b0()
    {
        Header_004bcdd0* pkHeader = (Header_004bcdd0*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_004bcdd0*)m_szText - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Add(const char* szText, int iLength);
    // src: GUESS (confidence: low)
    __forceinline void Add(const Text_004bd4b0& k) { Add(k.m_szText, k.GetLength()); }

    char* m_szText;  // src: GUESS (confidence: low)
};
class Text_0045e5f0
{
public:
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(unsigned int uiAt, int iLength, const char* szText, int iFlags);
};
__forceinline void Text_004bd4b0::Add(const char* szText, int iLength)
{
    ((Text_0045e5f0*)this)->Write(GetLength(), iLength, szText, 0);
}
// src: GUESS (confidence: low)
struct Line_004bcdd0
{
    // src: GUESS (confidence: low)
    __forceinline Line_004bcdd0(const Line_004bcdd0& k) : m_strText(k.m_strText), m_fTime(k.m_fTime) {}

    Text_004bd4b0 m_strText;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
class Label_006be5d0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
class Label_004bb630;
class Menu_004bb630
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb630* FindLabel(const char* szName);

    char m_ac00[0xb7c];  // src: GUESS (confidence: low)
};
// src: EXE [0x0094c294]
extern const char g_szNewLine_0094c294[];
// src: EXE [0x0094c284]
extern const char g_szSpace_0094c284[];
// src: EXE [0x0094c288]
extern const char g_szErrorLog_0094c288[];
// The program keeps a second copy of this string.
// src: EXE [0x0094c2a0]
extern const char g_szErrorLog_0094c2a0[];
class Screen_004bcdd0
{
public:
    // src: GUESS (confidence: low) [0x004bcdd0]
    void ShowErrors();

    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    Menu_004bb630 m_kMenu;  // src: GUESS (confidence: low)
    int m_iB98;  // src: GUESS (confidence: low)
    std::deque<Line_004bcdd0, FSTL_Tagged_Allocator<Line_004bcdd0, 0, 0> > m_kLines;  // src: GUESS (confidence: low)
};

void Screen_004bcdd0::ShowErrors()
{
    if (m_kLines.empty())
    {
        Text_004bd4b0 strText(g_szSpace_0094c284);
        Label_006be5d0* pkLabel = (Label_006be5d0*)m_kMenu.FindLabel(g_szErrorLog_0094c288);
        if (pkLabel)
            pkLabel->SetText(strText.m_szText);
    }
    else
    {
        Text_004bd4b0 strText;
        for (std::deque<Line_004bcdd0, FSTL_Tagged_Allocator<Line_004bcdd0, 0,
             0> >::iterator it = m_kLines.begin(); it != m_kLines.end(); ++it)
        {
            if (it != m_kLines.begin())
                strText.Add(g_szNewLine_0094c294, 9);
            strText.Add(it->m_strText);
        }
        Label_006be5d0* pkLabel = (Label_006be5d0*)m_kMenu.FindLabel(g_szErrorLog_0094c2a0);
        if (pkLabel)
            pkLabel->SetText(strText.m_szText);
    }
}
