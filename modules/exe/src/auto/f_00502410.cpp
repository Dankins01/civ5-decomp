// Replaces the unit visualization's effect object with a new one and clears what went with it. Returns whether
// the object could be made.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// The engine's tagged operator new.
// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);

// src: GUESS (confidence: low)
class Effect_00502410
{
public:
    // src: GUESS (confidence: low) [0x00850d00]
    Effect_00502410();
    // src: GUESS (confidence: low) [0x00850da0]
    ~Effect_00502410();
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
    char m_ac[0x60];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class UnitVis_00502410
{
public:
    // src: GUESS (confidence: low) [0x00502410]
    bool ResetEffect();

    char m_pad00[0x44];
    bool m_bActive;              // +0x44, src: GUESS (confidence: low)
    char m_pad45[7];
    Effect_00502410* m_pEffect;  // +0x4c, src: GUESS (confidence: low)
    int m_iCurrent;              // +0x50, src: GUESS (confidence: low)
};

bool UnitVis_00502410::ResetEffect()
{
    if (m_pEffect)
    {
        delete m_pEffect;
        m_pEffect = 0;
    }
    m_pEffect = new (1, ".\\App\\Graphics\\cvUnitVis.cpp", 0x27, 0x35, 0) Effect_00502410;
    m_iCurrent = -1;
    m_bActive = false;
    return m_pEffect != 0;
}
