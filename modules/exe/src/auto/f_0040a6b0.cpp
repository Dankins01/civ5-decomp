// Frees a narrow string's block (unless it is the shared empty block or a fixed buffer) and
// points the string back at the shared empty text.
// c5d-review: the unused 8-byte-aligned local reproduces the original's `and esp, -8` frame (as in
// f_00927a30.cpp); whatever dead aligned temporary the real code had is unknown.
#include <stdlib.h>

// src: GUESS (confidence: medium)
struct FStringHeader_0040a6b0
{
    int m_iCapacity;
    int m_iLength;
    short m_sField08;
    short m_sNoFree;
};

// src: EXE [0x060274bc]
extern "C" FStringHeader_0040a6b0 s_FStringAInitData;
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();

    // src: GUESS (confidence: high)
    char* m_pszData;
};

void FStringRef_0040a6b0::Release()
{
    __declspec(align(8)) char scratch[8];
    (void)scratch;
    FStringHeader_0040a6b0* pBlock = (FStringHeader_0040a6b0*)m_pszData - 1;
    if (pBlock != 0 && pBlock != &s_FStringAInitData && pBlock->m_sNoFree == 0)
    {
        if (!TryFreeSmallObject_0045dc20(pBlock))
            free(pBlock);
    }
    m_pszData = &g_empty_00435a30;
}
