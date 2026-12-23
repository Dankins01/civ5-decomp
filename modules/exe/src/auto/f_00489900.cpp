// c5d-cflags: -/GL -/EHsc
// Constructor of one background loading job: opens the file by name and, unless the caller
// brings its own memory, allocates room for its contents.

// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// The characters of an empty string, narrow and wide.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_szEmpty_00489900[];
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00489900(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
class StringA_00489900
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringA_00489900() : m_pszData(g_szEmpty_00489900) {}
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* szText);

    char* m_pszData;
};

// A string's own room for 260 characters.
// src: GUESS (confidence: low)
class StringBufferA_00489900
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringBufferA_00489900(StringA_00489900& kString)
    {
        m_sField08 = 0;
        m_sNoFree = 1;
        m_iCapacity = 260;
        m_iLength = 0;
        m_acBuffer[0] = 0;
        kString.Release();
        kString.m_pszData = m_acBuffer;
    }

    int m_iCapacity;
    int m_iLength;
    short m_sField08;
    short m_sNoFree;
    char m_acBuffer[260];
};

// src: GUESS (confidence: low)
class StringW_00489900
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringW_00489900() : m_pszData(g_wszEmpty_00489900) {}

    wchar_t* m_pszData;
};

// src: GUESS (confidence: low)
class StringBufferW_00489900
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    StringBufferW_00489900(StringW_00489900& kString);

    int m_iCapacity;
    int m_iLength;
    short m_sField08;
    short m_sNoFree;
    wchar_t m_awcBuffer[260];
};

// src: GUESS (confidence: low)
class FileBase_00489900
{
public:
    // src: GUESS (confidence: low)
    __forceinline FileBase_00489900() : m_kBuffer(m_kName)
    {
        m_i08 = 0;
        m_i0c = 0;
    }

    virtual void V0();
    virtual void V1();
    // Returns 0 when the file is open.
    // src: GUESS (confidence: low)
    virtual int Open(const char* szName, int iMode, int iA, int iB);
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize();

    int m_i04;
    int m_i08;
    int m_i0c;
    StringW_00489900 m_kName;          // +0x010
    StringBufferW_00489900 m_kBuffer;  // +0x014
    int m_ai228[3];
};

// src: GUESS (confidence: low)
class File_00489900 : public FileBase_00489900
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_00489900()
    {
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }

    virtual void V0();

    int m_i234;
    int m_i238;
    int m_i23c;
};

// src: GUESS (confidence: low)
struct LoaderStatus_00489900
{
    __forceinline LoaderStatus_00489900()
    {
        m_bDone = false;
        m_iState = 0;
    }

    int m_iState;
    bool m_bDone;
};

// src: GUESS (confidence: low)
struct LoaderOwner_00489900
{
    __forceinline LoaderOwner_00489900(int iOwner) : m_iOwner(iOwner) {}

    int m_iOwner;
};

// src: GUESS (confidence: low)
class Loader_00489900 : public LoaderOwner_00489900
{
public:
    // src: GUESS (confidence: low) [0x00489900]
    Loader_00489900(const char* szName, int iOwner, bool bAllocate);

    virtual void V0();

    LoaderStatus_00489900 m_kStatus;   // +0x008
    StringA_00489900 m_kName;          // +0x010
    StringBufferA_00489900 m_kBuffer;  // +0x014
    void* m_pData;                     // +0x124
    File_00489900 m_kFile;             // +0x128
    unsigned int m_uiSize;             // +0x368
};

Loader_00489900::Loader_00489900(const char* szName, int iOwner, bool bAllocate)
    : LoaderOwner_00489900(iOwner), m_kBuffer(m_kName)
{
    m_kName.Assign(szName);
    const char* szFile = m_kName.m_pszData;
    m_pData = 0;
    m_kStatus.m_iState = 2;
    if (bAllocate)
    {
        if (m_kFile.Open(szFile, 1, 0, 0) == 0 && m_kFile.GetSize() > 0)
        {
            m_uiSize = m_kFile.GetSize();
            m_pData = operator new(m_uiSize, 1, "..\\FBackgroundLoader.cpp", 77, 8, 0);
            Log_00489900(2, "loader %s, data=0x%lx, size=%d, this=0x%lx", szName, m_pData, m_uiSize, this);
        }
        else
        {
            m_kStatus.m_iState = 3;
        }
    }
    else
    {
        if (m_kFile.Open(szFile, 1, 0, 0) != 0)
            m_kStatus.m_iState = 3;
        else
            m_uiSize = m_kFile.GetSize();
    }
}
