// c5d-cflags: -/EHsc -/GL
// Looks a text up in an object: in its wide-text list when it has one, otherwise in its narrow-text list.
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

// src: GUESS (confidence: low)
class FStringA_00483b00
{
public:
    char* m_psz;  // src: GUESS (confidence: low)
};

// FireWorks' wide string; only what this file needs.
// src: GUESS (confidence: low)
class FStringW_00483b00
{
public:
    // src: GUESS (confidence: low)
    struct Data
    {
        int m_iAllocLength;         // src: GUESS (confidence: low)
        int m_iDataLength;          // src: GUESS (confidence: low)
        unsigned short m_bLocked;   // src: GUESS (confidence: low)
        unsigned short m_bFixed;    // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    explicit FStringW_00483b00(const char* szText);
    // src: GUESS (confidence: low)
    ~FStringW_00483b00();
    // src: GUESS (confidence: low) [0x004615b0]
    void Assign_004615b0(const char* szText);
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_pwsz) - 1; }

    wchar_t* m_pwsz;  // src: GUESS (confidence: low)
};

// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringW_00483b00::Data s_FStringWInitData; // src: SDK [0x060274cc]

// src: GUESS (confidence: low)
inline FStringW_00483b00::FStringW_00483b00(const char* szText)
    : m_pwsz(reinterpret_cast<wchar_t*>(&s_FStringWInitData + 1))
{
    Assign_004615b0(szText);
}
// src: GUESS (confidence: low)
inline FStringW_00483b00::~FStringW_00483b00()
{
    Data* pData = GetData();
    if (pData && pData != &s_FStringWInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
    m_pwsz = reinterpret_cast<wchar_t*>(&s_FStringWInitData + 1);
}

// src: GUESS (confidence: low)
class Lookup_00483b00
{
public:
    // src: GUESS (confidence: low) [0x00483b00]
    int Find(const FStringA_00483b00& strText);

private:
    // src: GUESS (confidence: low) [0x00483be0]
    int FindWide_00483be0(const FStringW_00483b00& strText);
    // src: GUESS (confidence: low) [0x00483b90]
    int FindNarrow_00483b90(const FStringA_00483b00& strText);

    int m_ai000[0x90];  // src: GUESS (confidence: low)
    int m_iKind;        // src: GUESS (confidence: low)
};

int Lookup_00483b00::Find(const FStringA_00483b00& strText)
{
    if (m_iKind == 1)
    {
        FStringW_00483b00 strWide(strText.m_psz);
        return FindWide_00483be0(strWide);
    }
    return FindNarrow_00483b90(strText);
}
