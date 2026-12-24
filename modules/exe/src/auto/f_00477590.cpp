// c5d-cflags: -/EHsc -/GL
// The destructor of a console: closes it, then frees its last part, two wide texts and its list of lines.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void FireFree_00477590(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}
// src: GUESS (confidence: low)
struct WideData_00477590
{
    int m_iMaxLength;           // src: GUESS (confidence: low)
    int m_iLength;              // src: GUESS (confidence: low)
    unsigned short m_usLocked;  // src: GUESS (confidence: low)
    unsigned short m_usFixed;   // src: GUESS (confidence: low)
};
// The shared empty string's header (CoreExports.cpp's name).
extern "C" WideData_00477590 s_FStringWInitData;  // src: SDK [0x060274cc]
// src: GUESS (confidence: low)
class WideText_00477590
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~WideText_00477590()
    {
        WideData_00477590* pData = (WideData_00477590*)m_wszText - 1;
        if (pData && pData != &s_FStringWInitData && !pData->m_usFixed)
            FireFree_00477590(pData);
        m_wszText = (wchar_t*)(&s_FStringWInitData + 1);
    }
    wchar_t* m_wszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lines_00477590
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lines_00477590()
    {
        if (m_pFirst)
            FireFree_00477590(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    int m_i00;      // src: GUESS (confidence: low)
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;   // src: GUESS (confidence: low)
    int* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LineList_00477590 : public Lines_00477590
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~LineList_00477590() { m_iLines = 0; }
    int m_iLines;  // +0x10  src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_00478170
{
public:
    // src: GUESS (confidence: low) [0x00478170]
    ~Part_00478170();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Console_00477590
{
public:
    // src: GUESS (confidence: low) [0x00477590]
    ~Console_00477590();
    // src: GUESS (confidence: low) [0x00477640]
    void Close();
    LineList_00477590 m_kLines;     // src: GUESS (confidence: low)
    WideText_00477590 m_strFirst;   // +0x14  src: GUESS (confidence: low)
    WideText_00477590 m_strSecond;  // +0x18  src: GUESS (confidence: low)
    Part_00478170 m_kPart;          // +0x1c  src: GUESS (confidence: low)
};

Console_00477590::~Console_00477590()
{
    Close();
}
