// c5d-cflags: -/EHsc
// Lets go of a file's two names and closes it.
// c5d-review: the unused 8-byte-aligned local reproduces the original's 8-byte aligned frame (as in f_0040a6b0.cpp); what
// the real code had there is unknown.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class FStringA_00467960
{
public:
    // src: GUESS (confidence: low)
    struct Data
    {
        // src: GUESS (confidence: low)
        int m_iAllocLength;
        // src: GUESS (confidence: low)
        int m_iDataLength;
        // src: GUESS (confidence: low)
        unsigned short m_bLocked;
        // src: GUESS (confidence: low)
        unsigned short m_bFixed;
    };

    // src: GUESS (confidence: low)
    ~FStringA_00467960();
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_psz) - 1; }

    // src: GUESS (confidence: low)
    char* m_psz;
};

// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringA_00467960::Data s_FStringAInitData; // src: SDK [0x060274bc]

// src: GUESS (confidence: low)
__forceinline FStringA_00467960::~FStringA_00467960()
{
    Data* pData = GetData();
    if (pData && pData != &s_FStringAInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
    m_psz = reinterpret_cast<char*>(&s_FStringAInitData + 1);
}

// FireWorks' wide string; only what this file needs.
// src: GUESS (confidence: low)
class FStringW_00467960
{
public:
    // src: GUESS (confidence: low)
    struct Data
    {
        // src: GUESS (confidence: low)
        int m_iAllocLength;
        // src: GUESS (confidence: low)
        int m_iDataLength;
        // src: GUESS (confidence: low)
        unsigned short m_bLocked;
        // src: GUESS (confidence: low)
        unsigned short m_bFixed;
    };

    // src: GUESS (confidence: low)
    ~FStringW_00467960();
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_psz) - 1; }

    // src: GUESS (confidence: low)
    wchar_t* m_psz;
};

// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringW_00467960::Data s_FStringWInitData; // src: SDK [0x060274cc]
// The empty wide text after it.
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];

// src: GUESS (confidence: low)
__forceinline FStringW_00467960::~FStringW_00467960()
{
    Data* pData = GetData();
    if (pData && pData != &s_FStringWInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
    m_psz = g_wszEmpty_00489900;
}

// src: GUESS (confidence: low)
class File_0045d750
{
public:
    // src: GUESS (confidence: low) [0x00467960]
    void Release_00467960();
private:
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();

    char m_ac000[0x244];
    int m_i244;                      // src: GUESS (confidence: low)
    FStringA_00467960 m_strName;     // +0x248, src: GUESS (confidence: low)
    FStringW_00467960 m_strNameW;    // +0x24c, src: GUESS (confidence: low)
};

void File_0045d750::Release_00467960()
{
    __declspec(align(8)) char acUnused[8];
    (void)acUnused;
    m_i244 = 0;
    m_strName.~FStringA_00467960();
    m_strNameW.~FStringW_00467960();
    Close();
}
