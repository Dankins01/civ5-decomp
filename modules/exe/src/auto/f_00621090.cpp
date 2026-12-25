// c5d-cflags: -/EHsc -/GL
// Shuts a screen down: takes its handlers off, runs and empties its call queues, empties its command list and closes
// what is inside.
extern "C" {
// src: LIB
__declspec(dllimport) int __cdecl memmove_s(void* pDest, unsigned int uiSize, const void* pSource, unsigned int uiCount);
}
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
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00620dc0]
    void UnregisterHandlers();
};
// src: GUESS (confidence: low)
class Queues_0061d580
{
public:
    // src: GUESS (confidence: low) [0x0059cb90]
    void RunAll();
    // src: GUESS (confidence: low)
    __forceinline void Flush()
    {
        RunAll();
        for (int i = 0; i < 16; ++i)
            m_akQueues[i].m_iCount = 0;
    }

    // src: GUESS (confidence: low)
    struct Queue
    {
        int m_iCount;  // src: GUESS (confidence: low)
        int m_ai04[2];
    };
    Queue m_akQueues[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0061d580
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Clear();
};
// src: GUESS (confidence: low)
class Screen_0061d580
{
public:
    // src: GUESS (confidence: low) [0x00621090]
    void Shutdown();
private:
    // src: GUESS (confidence: low) [0x0061d220]
    void CloseInner();

    int m_i00;
    Queues_0061d580 m_kQueues;     // +0x04, src: GUESS (confidence: low)
    char m_ac0c4[0x118 - 0xc4];
    CmdList_0062c580 m_kCommands;  // +0x118, src: GUESS (confidence: low)
    char m_ac12c[0x304 - 0x12c];
    List_0061d580 m_kList;         // +0x304, src: GUESS (confidence: low)
};

void Screen_0061d580::Shutdown()
{
    reinterpret_cast<HandlerSet_00620b60*>(this)->UnregisterHandlers();
    m_kQueues.Flush();
    m_kCommands.Reset();
    m_kList.Clear();
    CloseInner();
}
