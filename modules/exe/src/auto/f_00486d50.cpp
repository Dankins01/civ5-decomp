// c5d-cflags: -/EHsc
// Reads a whole file into memory from an allocator. The two versions differ in the type of the file's name.

// The shared empty string.
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];

// Gives the memory for the file's contents.
// src: GUESS (confidence: medium)
struct Allocator_00486d50
{
    virtual void* Allocate(unsigned int uiSize) = 0;  // src: GUESS (confidence: medium)
    virtual void OnRead(void* pData) = 0;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_0045a220
{
public:
    String_0045a220() { m_pwszText = g_wszEmpty_00489900; }  // src: GUESS (confidence: low)
    wchar_t* m_pwszText;                                     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_0045a220
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    Buffer_0045a220(String_0045a220& kString);
    int m_ai00[0x86];                                        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1a3b4]
class FileBase_0045a220
{
public:
    // src: GUESS (confidence: low)
    __forceinline FileBase_0045a220() : m_kBuffer(m_kName)
    {
        m_hFile = 0;
        m_i0c = 0;
    }
    // src: GUESS (confidence: low) [0x00444310]
    virtual ~FileBase_0045a220();
    int m_i04;                  // src: GUESS (confidence: low)
    void* m_hFile;              // +0x08, src: GUESS (confidence: high)
    int m_i0c;                  // src: GUESS (confidence: low)
    String_0045a220 m_kName;    // +0x10, src: GUESS (confidence: medium)
    Buffer_0045a220 m_kBuffer;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_uiSize;      // +0x22c, src: GUESS (confidence: medium)
    int m_i230;                 // src: GUESS (confidence: low)
};
// Where a file is that is part of a bigger one.
// src: GUESS (confidence: low)
struct Entry_0045a220
{
    int m_i00;              // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // +0x04, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00a1a40c]
class File_0045a220 : public FileBase_0045a220
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_0045a220()
    {
        m_i238 = 0;
        m_pkEntry = 0;
        m_i234 = 0;
    }
    // src: GUESS (confidence: medium)
    virtual ~File_0045a220() { Close(); }
    // src: GUESS (confidence: medium) [0x00461c10]
    int Open(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: medium) [0x00461dd0]
    int Open(const wchar_t* wszName, int iMode, int iA, int iB);
    // src: GUESS (confidence: medium) [0x00461ba0]
    void Close();
    // src: GUESS (confidence: medium) [0x00464630]
    int Read(void* pData, unsigned int uiSize);
    // src: GUESS (confidence: medium)
    unsigned int GetSize() const
    {
        unsigned int uiSize;
        if (m_pkEntry)
            uiSize = m_pkEntry->m_uiSize;
        else
            uiSize = this->m_uiSize;
        return uiSize;
    }

    int m_i234;                 // src: GUESS (confidence: low)
    int m_i238;                 // src: GUESS (confidence: low)
    Entry_0045a220* m_pkEntry;  // +0x23c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x00486d50]
int __stdcall ReadWholeFile_00486d50(const char* szName, void** ppData, unsigned int* puiSize, int iFlags,
                                   Allocator_00486d50* pkAllocator)
{
    File_0045a220 kFile;
    const int iError = kFile.Open(szName, 1, iFlags, 0);
    void* pData = 0;
    unsigned int uiSize = 0;
    if (iError == 0)
    {
        uiSize = kFile.GetSize();
        if (uiSize)
        {
            pData = pkAllocator->Allocate(uiSize);
            if (pData && kFile.Read(pData, uiSize) == 0)
                pkAllocator->OnRead(pData);
            kFile.Close();
        }
    }
    if (ppData)
        *ppData = pData;
    if (puiSize)
        *puiSize = uiSize;
    return iError;
}

// src: GUESS (confidence: medium) [0x00486e50]
int __stdcall ReadWholeFile_00486e50(const wchar_t* wszName, void** ppData, unsigned int* puiSize, int iFlags,
                                   Allocator_00486d50* pkAllocator)
{
    File_0045a220 kFile;
    const int iError = kFile.Open(wszName, 1, iFlags, 0);
    void* pData = 0;
    unsigned int uiSize = 0;
    if (iError == 0)
    {
        uiSize = kFile.GetSize();
        if (uiSize)
        {
            pData = pkAllocator->Allocate(uiSize);
            if (pData && kFile.Read(pData, uiSize) == 0)
                pkAllocator->OnRead(pData);
            kFile.Close();
        }
    }
    if (ppData)
        *ppData = pData;
    if (puiSize)
        *puiSize = uiSize;
    return iError;
}
