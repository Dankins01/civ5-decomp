// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-review: noalias on the vector's growing step stands for what the whole-program build knew about it.
// Reads the 2D sounds of a sound script file. One that can't be read is named in the log and left out.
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

struct Scripts_00879060;
class AudioManager_00879060;
// src: LIB
typedef std::vector<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 12, 4> > Sounds_00879060;
class AudioManager_00879060;
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_008772e0();
// src: GUESS (confidence: low)
struct Header_008772e0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_008772e0
{
    // src: GUESS (confidence: low)
    __forceinline String_008772e0() { m_pszData = (char*)((Header_008772e0*)GetInitData_008772e0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_008772e0() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_008772e0* pkHeader = (Header_008772e0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_008772e0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_008772e0*)GetInitData_008772e0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// A text's room on the stack.
// src: GUESS (confidence: low)
struct FixedBuffer_008772e0
{
    // src: GUESS (confidence: low)
    __forceinline explicit FixedBuffer_008772e0(String_008772e0& kText)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iCapacity = 0x104;
        m_iLength = 0;
        m_acText[0] = 0;
        kText.Attach(m_acText);
    }
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_008772e0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_008772e0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_008772e0();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_008772e0& kText);
    // src: GUESS (confidence: low) [0x0047a1f0]
    bool GetBool(bool* pbValue);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_008772e0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlRoot_00878510& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_008772e0& kText) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
struct Elem_00870040;
// src: LIB [0x0086fce0]
template <> __declspec(noalias) void std::vector<Elem_00870040*>::_Insert_n(const_iterator, size_type,
        Elem_00870040* const&);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low)
class SoundDef_0087c030
{
public:
    // src: GUESS (confidence: low) [0x0087c030]
    SoundDef_0087c030();
    // src: GUESS (confidence: low)
    virtual bool Load(const XmlRoot_00878510& kNode);
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual ~SoundDef_0087c030();
    // src: GUESS (confidence: low) [0x0087bf70]
    const char* GetError();
    int m_ai04[18];
};
// The program holds these texts more than once.
// src: EXE [0x009d02a4]
extern const char g_szScriptSound_009d02a4[];
// src: EXE [0x009d02b4]
extern const char g_szNextScriptSound_009d02b4[];
// src: EXE [0x009d02c4]
extern const char g_szFile_009d02c4[];
// src: EXE [0x009d02dc]
extern const char g_szScriptID_009d02dc[];
// src: GUESS (confidence: low)
__forceinline bool ReadText_008772e0(const XmlRoot_00878510& kNode, String_008772e0& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_008772e0 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}

// src: GUESS (confidence: low) [0x008772e0]
bool ReadScripts2D_008772e0(AudioManager_00879060* pkManager, const XmlRoot_00878510* pkScripts,
                            Sounds_00879060& kSounds)
{
    XmlRoot_00878510 kNode;
    if (pkScripts->FindChild(kNode, g_szScriptSound_009d02a4, 13))
    {
        do
        {
            SoundDef_0087c030* pkSound = new (1, g_szFile_009d02c4, 267, 12, 0) SoundDef_0087c030;
            if (!pkSound->Load(kNode))
            {
                String_008772e0 kText;
                FixedBuffer_008772e0 kBuffer(kText);
                ReadText_008772e0(kNode, kText, g_szScriptID_009d02dc, 8);
                const char* szScript = kText.m_pszData;
                Log_00422eb0(1, "ERROR: Ignoring 2D XML for '%s': '%s'", szScript, pkSound->GetError());
                delete pkSound;
            }
            else
                ((std::vector<Elem_00870040*>&)kSounds).push_back((Elem_00870040*&)pkSound);
        } while (kNode.FindNext(kNode, g_szNextScriptSound_009d02b4, 13));
    }
    return true;
}
