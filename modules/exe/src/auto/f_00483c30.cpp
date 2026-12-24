// c5d-cflags: -/EHsc -/GL
// Formats a text and passes it to an object's text output.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class FStringA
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
    FStringA();
    // src: GUESS (confidence: low)
    ~FStringA();
    // src: GUESS (confidence: low)
    int GetLength() const { return GetData()->m_iDataLength; }
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_psz) - 1; }

    // src: GUESS (confidence: low)
    char* m_psz;
};

// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringA::Data s_FStringAInitData; // src: SDK [0x060274bc]

// src: GUESS (confidence: low)
inline FStringA::FStringA()
    : m_psz(reinterpret_cast<char*>(&s_FStringAInitData + 1))
{
}

// src: GUESS (confidence: low)
inline FStringA::~FStringA()
{
    Data* pData = GetData();
    if (pData && pData != &s_FStringAInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
    m_psz = reinterpret_cast<char*>(&s_FStringAInitData + 1);
}

// The same string class, under the name the formatting function has for it.
// src: GUESS (confidence: low)
struct Text_0045e5d0;
// src: GUESS (confidence: low) [0x0045f8e0]
void __stdcall FormatList_0045e5d0(Text_0045e5d0& strOut, const char* szFormat, char* pArgs);

// src: GUESS (confidence: low)
class Output_00483c30
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual int Write(const char* szText, int iLength);
};

// src: GUESS (confidence: low) [0x00483c30]
int Print_00483c30(Output_00483c30* pOutput, const char* szFormat, ...)
{
    FStringA strText;
    FormatList_0045e5d0(reinterpret_cast<Text_0045e5d0&>(strText), szFormat, reinterpret_cast<char*>(&szFormat + 1));
    return pOutput->Write(strText.m_psz, strText.GetLength());
}
