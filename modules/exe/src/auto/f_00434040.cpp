// c5d-cflags: -/EHsc
// Destructor of a pair of names.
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
class FStringA_00434040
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
    ~FStringA_00434040();
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_psz) - 1; }

    // src: GUESS (confidence: low)
    char* m_psz;
};

// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringA_00434040::Data s_FStringAInitData; // src: SDK [0x060274bc]

// src: GUESS (confidence: low)
__forceinline FStringA_00434040::~FStringA_00434040()
{
    Data* pData = GetData();
    if (pData && pData != &s_FStringAInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
    m_psz = reinterpret_cast<char*>(&s_FStringAInitData + 1);
}

// src: GUESS (confidence: low)
struct Names_00434040
{
    // src: GUESS (confidence: low) [0x00434040]
    ~Names_00434040();
    FStringA_00434040 m_strFirst;   // src: GUESS (confidence: low)
    FStringA_00434040 m_strSecond;  // src: GUESS (confidence: low)
};

Names_00434040::~Names_00434040()
{
    __declspec(align(8)) char acUnused[8];
    (void)acUnused;
}
