// c5d-cflags: -/EHsc -/GL
// Collects the 2D sound scripts from an XML file and from the files that it includes.
#include <vector>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00878510();
// src: GUESS (confidence: low)
struct Header_00878510
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00878510
{
    // src: GUESS (confidence: low)
    __forceinline String_00878510() { m_pszData = (char*)((Header_00878510*)GetInitData_00878510() + 1); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00878510* pkHeader = (Header_00878510*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00878510() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00878510*)GetInitData_00878510() + 1);
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Free();
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00878510*)m_pszData - 1)->m_iLength; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_00878510
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_00878510(String_00878510& kString);
    int m_ai00[0x43];
};
// Gives the string's block back at the end, in place or through the string's own function.
// src: GUESS (confidence: low)
class TextGuard_00878510
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit TextGuard_00878510(String_00878510& kText) : m_kText(kText), m_bInPlace(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~TextGuard_00878510()
    {
        if (m_bInPlace)
            m_kText.Release();
        else
            m_kText.Free();
    }
    String_00878510& m_kText;  // src: GUESS (confidence: low)
    bool m_bInPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlRoot_00878510
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_00878510();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlRoot_00878510();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlRoot_00878510& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlRoot_00878510& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00878510& kText) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlFile_00878510
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_00878510();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlFile_00878510();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: low) [0x00479c80]
    bool GetRoot(XmlRoot_00878510& kRoot, const char* szName);
    char* m_pcText;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004620b0]
bool FileExists_0087f420(const char* szFile);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// The file's texts; the program holds some of them more than once.
// src: EXE [0x009d00d0]
extern const char g_szEndless_009d00d0[];
// src: EXE [0x009d0140]
extern const char g_szNotParsed_009d0140[];
// src: EXE [0x009d016c]
extern const char g_szLoading_009d016c[];
// src: EXE [0x009d019c]
extern const char g_szRoot_009d019c[];
// src: EXE [0x009d01ac]
extern const char g_szIncludeFiles_009d01ac[];
// src: EXE [0x009d01bc]
extern const char g_szIncludeFile_009d01bc[];
// src: EXE [0x009d01e0]
extern const char g_szNotFound_009d01e0[];
// src: EXE [0x009d01cc]
extern const char g_szNextIncludeFile_009d01cc[];
// src: EXE [0x009d0238]
extern const char g_szScripts_009d0238[];
// src: EXE [0x009d0248]
extern const char g_szBadScripts_009d0248[];
// src: EXE [0x009d0274]
extern const char g_szNoScripts_009d0274[];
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

struct Scripts_00879060;
class AudioManager_00879060;
// src: LIB
typedef std::vector<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 12, 4> > Sounds_00879060;
class AudioManager_00879060;
// src: GUESS (confidence: low) [0x008772e0]
bool ReadScripts2D_008772e0(AudioManager_00879060* pkManager, const XmlRoot_00878510* pkScripts,
                            Sounds_00879060& kSounds);

// src: GUESS (confidence: low) [0x00878510]
bool ReadScripts_00878510(AudioManager_00879060* pkManager, const char* szFile, Sounds_00879060& kSounds, int iDepth)
{
    XmlFile_00878510 kFile;
    if (iDepth > 50)
    {
        Log_00422eb0(1, g_szEndless_009d00d0, szFile);
        return false;
    }
    if (!kFile.Load(szFile))
    {
        Log_00422eb0(1, g_szNotParsed_009d0140, szFile);
        return false;
    }
    Log_00422eb0(2, g_szLoading_009d016c, szFile);
    XmlRoot_00878510 kRoot;
    if (kFile.GetRoot(kRoot, g_szRoot_009d019c))
    {
        XmlRoot_00878510 kIncludes;
        if (kRoot.FindChild(kIncludes, g_szIncludeFiles_009d01ac, 15))
        {
            XmlRoot_00878510 kInclude;
            if (kIncludes.FindChild(kInclude, g_szIncludeFile_009d01bc, 14))
            {
                do
                {
                    String_00878510 kName;
                    Buffer_00878510 kBuffer(kName);
                    TextGuard_00878510 kGuard(kName);
                    if (kInclude.GetText(kName) && kName.GetLength() != 0)
                    {
                        if (!FileExists_0087f420(kName.m_pszData))
                        {
                            Log_00422eb0(1, g_szNotFound_009d01e0, kName.m_pszData);
                            continue;
                        }
                        if (ReadScripts_00878510(pkManager, kName.m_pszData, kSounds, iDepth + 1))
                            continue;
                        return false;
                    }
                    else
                        kGuard.m_bInPlace = true;
                } while (kInclude.FindNext(kInclude, g_szNextIncludeFile_009d01cc, 14));
            }
        }
        XmlRoot_00878510 kScripts;
        if (kRoot.FindChild(kScripts, g_szScripts_009d0238, 14))
        {
            if (!ReadScripts2D_008772e0(pkManager, &kScripts, kSounds))
            {
                Log_00422eb0(1, g_szBadScripts_009d0248, szFile);
                return false;
            }
        }
        else
        {
            Log_00422eb0(1, g_szNoScripts_009d0274, szFile);
            return false;
        }
    }
    return true;
}
