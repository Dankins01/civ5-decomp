// c5d-cflags: -/EHsc -/GL
// Destroys a run of elements that end in a FireWorks string.
#include <stdlib.h>

// FireWorks' narrow string (FString.h); declared here with only what this file needs.
class FStringA // src: SDK
{
public:
    struct FStringAData // src: SDK
    {
        int m_iAllocLength; // src: SDK
        int m_iDataLength; // src: SDK
        unsigned short m_bLocked; // src: SDK
        unsigned short m_bFixed; // src: SDK
    };

    ~FStringA(); // src: SDK

protected:
    FStringAData* GetData() const { return ((FStringAData*)m_pszString) - 1; } // src: SDK

private:
    char* m_pszString; // src: SDK
};

// The shared empty string: its header, then its characters.
// src: SDK [0x060274bc]
extern "C" FStringA::FStringAData s_FStringAInitData;

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

inline FStringA::~FStringA() // src: SDK
{
    FStringAData* pData = GetData();
    if (pData != 0 && pData != &s_FStringAInitData && pData->m_bFixed == 0)
        FireFree_0045dc20(pData);
    m_pszString = (char*)(&s_FStringAInitData + 1);
}

// src: GUESS (confidence: low)
struct Elem_00464c30
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    FStringA m_strName;
};

// src: GUESS (confidence: low)
class Elems_00464c30
{
public:
    // src: GUESS (confidence: low) [0x00464c30]
    void Destroy(Elem_00464c30* pElements, unsigned int uiCount);
};

void Elems_00464c30::Destroy(Elem_00464c30* pElements, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pElements[i].~Elem_00464c30();
}
