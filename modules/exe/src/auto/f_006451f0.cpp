// c5d-cflags: -/EHsc -/GL
// Shuts an object down: empties its command list, lets go of the rest and frees its three memory blocks.
extern "C" {
// src: LIB
__declspec(dllimport) int __cdecl memmove_s(void* pDest, unsigned int uiSize, const void* pSource, unsigned int uiCount);
}
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct CmdList_0062c580
{
    int m_00;
    char* m_pBegin;  // src: GUESS (confidence: low)
    char* m_pEnd;    // src: GUESS (confidence: low)
    int m_0c;
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
    // src: GUESS (confidence: low)
    __forceinline void Erase(char* pFirst, char* pLast)
    {
        if (pFirst != pLast)
        {
            int iRest = m_pEnd - pLast;
            char* pNewEnd = pFirst + iRest;
            if (iRest > 0)
                memmove_s(pFirst, iRest, pLast, iRest);
            m_pEnd = pNewEnd;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        Clear();
        Erase(m_pBegin, m_pEnd);
    }
};
// src: GUESS (confidence: low)
class Object_006451f0
{
public:
    // src: GUESS (confidence: low) [0x006451f0]
    void Shutdown();
    // src: GUESS (confidence: low) [0x00644b30]
    void ReleaseRest();
    char m_pad00[0x30];
    CmdList_0062c580 m_kCommands;  // +0x30, src: GUESS (confidence: low)
    char m_pad44[0x10];
    void* m_apBlocks[3];           // +0x54, src: GUESS (confidence: low)
};

void Object_006451f0::Shutdown()
{
    m_kCommands.Reset();
    ReleaseRest();
    for (int i = 0; i < 3; ++i)
    {
        FStringFree(m_apBlocks[i]);
        m_apBlocks[i] = 0;
    }
}
