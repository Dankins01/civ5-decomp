// The work of one thread: takes sixteen parts at a time until none is left, and works on those that are in use.
// src: GUESS (confidence: low)
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* Addend, long Value);
// src: GUESS (confidence: low)
struct Part_00594f50
{
    // src: GUESS (confidence: low)
    char m_ac00[0x5a];
    // src: GUESS (confidence: low)
    unsigned short m_usCount;
    // src: GUESS (confidence: low)
    unsigned char m_ucLevel;
    // src: GUESS (confidence: low)
    char m_ac5d[3];
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    char m_ac64[0xc];
};
// src: GUESS (confidence: low)
struct Level_00594f50
{
    // src: GUESS (confidence: low)
    unsigned short* m_pusIndices;
    // src: GUESS (confidence: low)
    char m_ac04[0x3c];
};
// src: GUESS (confidence: low)
class Work_00594f50
{
public:
    // src: GUESS (confidence: low) [0x005946c0]
    void Collect(int iThread, unsigned int uiPart, unsigned short* pusIndices);
    // src: GUESS (confidence: low) [0x005949c0]
    void Finish(int iThread, unsigned int uiPart);
    // src: GUESS (confidence: low) [0x00594f50]
    void Run(int iThread);

    // src: GUESS (confidence: low)
    volatile long m_lNext;
    // src: GUESS (confidence: low)
    char m_ac04[0x30];
    // src: GUESS (confidence: low)
    Part_00594f50* m_pkParts;
    // src: GUESS (confidence: low)
    unsigned int m_uiParts;
    // src: GUESS (confidence: low)
    char m_ac3c[4];
    // src: GUESS (confidence: low)
    Level_00594f50 m_akLevels[8];
};

// src: GUESS (confidence: low) [0x00594f50]
void Work_00594f50::Run(int iThread)
{
    Part_00594f50* pkParts = m_pkParts;
    unsigned int uiParts = m_uiParts;
    for (unsigned int uiFirst = InterlockedExchangeAdd(&m_lNext,
                                                       16); uiFirst < uiParts; uiFirst = InterlockedExchangeAdd(&m_lNext, 16))
    {
        unsigned int uiEnd = uiFirst + 16;
        for (unsigned int ui = uiFirst; ui < (uiParts < uiEnd ? uiParts : uiEnd); ++ui)
        {
            Part_00594f50& kPart = pkParts[ui];
            if (kPart.m_usCount)
            {
                Collect(iThread, ui, m_akLevels[kPart.m_ucLevel + 1].m_pusIndices + kPart.m_iFirst);
                Finish(iThread, ui);
            }
        }
    }
}
