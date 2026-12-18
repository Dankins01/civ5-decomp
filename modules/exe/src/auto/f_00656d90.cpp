// When the source holds a 64-bit value, moves it into a new trace record (with two zeroed
// fields) and clears it.

// src: GUESS (confidence: low) [0x005fde40]
void* AllocTrace_005fde40();

// src: GUESS (confidence: low)
struct Trace64_00656d90
{
    // src: GUESS (confidence: low)
    unsigned __int64 m_uiValue;
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
};

// src: GUESS (confidence: low)
struct Source_00656d90
{
    // src: GUESS (confidence: low)
    char m_pad00[0x88];
    // src: GUESS (confidence: low)
    unsigned __int64 m_uiValue;
};

// src: GUESS (confidence: low) [0x00656d90]
void __stdcall MoveToTrace_00656d90(Source_00656d90* pSource)
{
    if (pSource->m_uiValue)
    {
        Trace64_00656d90* p = (Trace64_00656d90*)AllocTrace_005fde40();
        p->m_uiValue = pSource->m_uiValue;
        p->m_iA = 0;
        p->m_iB = 0;
        pSource->m_uiValue = 0;
    }
}
