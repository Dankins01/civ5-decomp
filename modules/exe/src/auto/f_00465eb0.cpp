// c5d-cflags: -/EHsc +/GS-
// Empties the texts that the program keeps about itself, when it ends.
// c5d-review: the unused 8-byte-aligned local reproduces the original's `and esp, -8` frame (as in f_0040a6b0.cpp, the
// same release as a function); whatever dead aligned temporary the real code had is unknown.
#include <stdlib.h>

// src: GUESS (confidence: medium)
struct FStringHeader_00465eb0
{
    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
};
// src: EXE [0x060274bc]
extern "C" FStringHeader_00465eb0 s_FStringAInitData;
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: EXE [0x060274cc]
extern "C" FStringHeader_00465eb0 s_FStringWInitData;
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
class String_00465eb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        FStringHeader_00465eb0* pBlock = (FStringHeader_00465eb0*)m_pszData - 1;
        if (pBlock != 0 && pBlock != &s_FStringAInitData && pBlock->m_sNoFree == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pBlock))
                free(pBlock);
        }
        m_pszData = &g_empty_00435a30;
    }

    char* m_pszData;
};
// src: GUESS (confidence: low)
class WideString_00465eb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        FStringHeader_00465eb0* pBlock = (FStringHeader_00465eb0*)m_pwszData - 1;
        if (pBlock != 0 && pBlock != &s_FStringWInitData && pBlock->m_sNoFree == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pBlock))
                free(pBlock);
        }
        m_pwszData = g_wszEmpty_00489900;
    }

    wchar_t* m_pwszData;
};
// src: GUESS (confidence: low) [0x060274e8]
extern void* g_pUser_00465eb0;
// src: GUESS (confidence: low) [0x00b48824]
extern String_00465eb0 g_strFirst_00465eb0;
// src: GUESS (confidence: low) [0x00b48828]
extern WideString_00465eb0 g_wstrSecond_00465eb0;
// src: GUESS (confidence: low) [0x00b4882c]
extern WideString_00465eb0 g_wstrThird_00465eb0;
// src: GUESS (confidence: low) [0x00b48830]
extern WideString_00465eb0 g_wstrFourth_00465eb0;
// src: GUESS (confidence: low) [0x00b48834]
extern String_00465eb0 g_strFifth_00465eb0;
// src: GUESS (confidence: low) [0x00b48838]
extern WideString_00465eb0 g_wstrSixth_00465eb0;
// src: GUESS (confidence: low) [0x00b4883c]
extern WideString_00465eb0 g_wstrSeventh_00465eb0;

// src: GUESS (confidence: low) [0x00465eb0]
void ClearTexts_00465eb0()
{
    __declspec(align(8)) char acUnused[8];
    (void)acUnused;
    g_pUser_00465eb0 = 0;
    g_strFirst_00465eb0.Release();
    g_wstrSecond_00465eb0.Release();
    g_wstrThird_00465eb0.Release();
    g_wstrFourth_00465eb0.Release();
    g_strFifth_00465eb0.Release();
    g_wstrSixth_00465eb0.Release();
    g_wstrSeventh_00465eb0.Release();
}
