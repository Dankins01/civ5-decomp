// Records a type-0xc trace entry and sets mode 0x10 (the two arguments are unused).

// src: GUESS (confidence: low) [0x004ba530]
void* AllocTrace_00845d00();

// src: GUESS (confidence: low)
struct TraceEntry_004bc2e0
{
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    bool m_bFlag;
};

// src: GUESS (confidence: low) [0x004bc2e0]
class ModeOwner_004bc2e0
{
public:
    // src: GUESS (confidence: low) [0x004bc340]
    void SetModec_10(int, int);

    // src: GUESS (confidence: low)
    char m_pad000[0xb74];
    // src: GUESS (confidence: low)
    bool m_bModeSet;
    // src: GUESS (confidence: low)
    int m_iMode;
};

void ModeOwner_004bc2e0::SetModec_10(int, int)
{
    TraceEntry_004bc2e0* pEntry = static_cast<TraceEntry_004bc2e0*>(AllocTrace_00845d00());
    pEntry->m_iType = 0xc;
    pEntry->m_bFlag = true;
    m_iMode = 0x10;
    m_bModeSet = true;
}
