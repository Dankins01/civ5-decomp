// c5d-cflags: +/GS- -/arch:SSE2 +/arch:SSE
// A UI control adds its debug details to a list of log entries: its address, memory size,
// parent, child count, alpha, size, total size, working and original offsets, and the
// sizes of its two lists of show and hide MOCs.
#include <new>

// src: GUESS (confidence: low)
struct __declspec(align(64)) LogEntry_00553760
{
    // src: GUESS (confidence: low) [0x0077cbb0]
    LogEntry_00553760(const char* tag, const char* format, ...);
    // src: GUESS (confidence: low)
    char m_tag[0x20];
    // src: GUESS (confidence: low)
    char m_message[0x60];
};

// src: GUESS (confidence: low)
struct Elem_00692f90
{
    // src: GUESS (confidence: low)
    unsigned char m_ac[128];
};

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x00692f90]
    void GrowSize(unsigned int uiFit);

    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        return this->m_uiCurrSize++;
    }
};

typedef FFastVector<Elem_00692f90, false, 0x0, 0x0> LogList_0069ed40;

// The log entries are kept as plain 128-byte records.
static inline void AddEntry(LogList_0069ed40& kInfo, const LogEntry_00553760& kEntry)
{
    kInfo.push_back(*reinterpret_cast<const Elem_00692f90*>(&kEntry));
}

// src: GUESS (confidence: low)
struct PtrList_0069ed40
{
    void* m_pVtbl;
    void* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount; // +0x08
};

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;
};

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    // src: GUESS (confidence: low)
    virtual int GetMemSize();

    // src: GUESS (confidence: low) [0x0069ed40]
    void GetDebugInfo(LogList_0069ed40& kInfo);

    char m_pad04[0x20 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kTotalSize; // +0x20
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kOffset; // +0x28
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize; // +0x30
    // src: GUESS (confidence: low)
    Control_0069b1b0* m_pParent; // +0x38
    char m_pad3c[0x44 - 0x3c];
    // src: GUESS (confidence: low)
    float m_fAlpha; // +0x44
    char m_pad48[0x70 - 0x48];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kOriginalOffset; // +0x70
    // src: GUESS (confidence: low)
    PtrList_0069ed40* m_pChildren; // +0x78
    // src: GUESS (confidence: low)
    PtrList_0069ed40* m_pShowMOCs; // +0x7c
    // src: GUESS (confidence: low)
    PtrList_0069ed40* m_pHideMOCs; // +0x80
};

// The tags and formats are separate strings in the game, one pair per entry.
// src: GUESS (confidence: low) [0x009796f0]
extern const char g_szTag_009796f0[];
// src: GUESS (confidence: low) [0x009796e8]
extern const char g_szFormat_009796e8[];
// src: GUESS (confidence: low) [0x009796fc]
extern const char g_szTag_009796fc[];
// src: GUESS (confidence: low) [0x009796f8]
extern const char g_szFormat_009796f8[];
// src: GUESS (confidence: low) [0x00979710]
extern const char g_szTag_00979710[];
// src: GUESS (confidence: low) [0x00979708]
extern const char g_szFormat_00979708[];
// src: GUESS (confidence: low) [0x0097971c]
extern const char g_szTag_0097971c[];
// src: GUESS (confidence: low) [0x00979718]
extern const char g_szFormat_00979718[];
// src: GUESS (confidence: low) [0x00979734]
extern const char g_szTag_00979734[];
// src: GUESS (confidence: low) [0x0097972c]
extern const char g_szFormat_0097972c[];
// src: GUESS (confidence: low) [0x0097974c]
extern const char g_szTag_0097974c[];
// src: GUESS (confidence: low) [0x0097973c]
extern const char g_szFormat_0097973c[];
// src: GUESS (confidence: low) [0x00979764]
extern const char g_szTag_00979764[];
// src: GUESS (confidence: low) [0x00979754]
extern const char g_szFormat_00979754[];
// src: GUESS (confidence: low) [0x00979780]
extern const char g_szTag_00979780[];
// src: GUESS (confidence: low) [0x00979770]
extern const char g_szFormat_00979770[];
// src: GUESS (confidence: low) [0x009797a0]
extern const char g_szTag_009797a0[];
// src: GUESS (confidence: low) [0x00979790]
extern const char g_szFormat_00979790[];
// src: GUESS (confidence: low) [0x009797b4]
extern const char g_szTag_009797b4[];
// src: GUESS (confidence: low) [0x009797b0]
extern const char g_szFormat_009797b0[];
// src: GUESS (confidence: low) [0x009797c8]
extern const char g_szTag_009797c8[];
// src: GUESS (confidence: low) [0x009797c4]
extern const char g_szFormat_009797c4[];

void Control_0069b1b0::GetDebugInfo(LogList_0069ed40& kInfo)
{
    AddEntry(kInfo, LogEntry_00553760(g_szTag_009796f0, g_szFormat_009796e8, this));
    AddEntry(kInfo, LogEntry_00553760(g_szTag_009796fc, g_szFormat_009796f8, GetMemSize()));
    AddEntry(kInfo, LogEntry_00553760(g_szTag_00979710, g_szFormat_00979708, m_pParent));
    AddEntry(kInfo, LogEntry_00553760(g_szTag_0097971c, g_szFormat_00979718, m_pChildren != 0 ? m_pChildren->m_uiCount : 0));
    AddEntry(kInfo, LogEntry_00553760(g_szTag_00979734, g_szFormat_0097972c, m_fAlpha));
    AddEntry(kInfo, LogEntry_00553760(g_szTag_0097974c, g_szFormat_0097973c, m_kSize.x, m_kSize.y));
    AddEntry(kInfo, LogEntry_00553760(g_szTag_00979764, g_szFormat_00979754, m_kTotalSize.x, m_kTotalSize.y));
    AddEntry(kInfo, LogEntry_00553760(g_szTag_00979780, g_szFormat_00979770, m_kOffset.x, m_kOffset.y));
    AddEntry(kInfo, LogEntry_00553760(g_szTag_009797a0, g_szFormat_00979790, m_kOriginalOffset.x, m_kOriginalOffset.y));
    AddEntry(kInfo, LogEntry_00553760(g_szTag_009797b4, g_szFormat_009797b0, m_pShowMOCs != 0 ? m_pShowMOCs->m_uiCount : 0));
    AddEntry(kInfo, LogEntry_00553760(g_szTag_009797c8, g_szFormat_009797c4, m_pHideMOCs != 0 ? m_pHideMOCs->m_uiCount : 0));
}
