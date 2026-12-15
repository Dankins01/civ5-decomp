// c5d-cflags: -/arch:SSE2
// The same class as the constructor at 0x00653b90 (not yet matched).

// src: GUESS (confidence: low)
struct Slot_00653e50
{
    int m_aiData[0x31];
};

// src: GUESS (confidence: low)
struct SlotArray_00653e50
{
    Slot_00653e50 m_a[16];
};

// src: GUESS (confidence: low)
struct ShortPair_00653e50
{
    short m_s0;
    short m_s1;
};

// src: GUESS (confidence: low)
class Unk_00653e50
{
public:
    // src: GUESS (confidence: low) [0x00653e50]
    Unk_00653e50& operator=(const Unk_00653e50& o);

    // src: GUESS (confidence: low)
    unsigned char m_ucType;         // +0x000
    // src: GUESS (confidence: low)
    SlotArray_00653e50 m_kSlots;    // +0x004
    // src: GUESS (confidence: low)
    float m_fC44;                   // +0xc44
    // src: GUESS (confidence: low)
    float m_fC48;                   // +0xc48
    // src: GUESS (confidence: low)
    int m_iC4C;                     // +0xc4c
    // src: GUESS (confidence: low)
    int m_iC50;                     // +0xc50
    // src: GUESS (confidence: low)
    bool m_bC54;                    // +0xc54
    // src: GUESS (confidence: low)
    int m_aiC58[5];                 // +0xc58
    // src: GUESS (confidence: low)
    int m_iC6C;                     // +0xc6c
    // src: GUESS (confidence: low)
    ShortPair_00653e50 m_kC70;      // +0xc70
    // src: GUESS (confidence: low)
    int m_aiC74[4];                 // +0xc74
};

Unk_00653e50& Unk_00653e50::operator=(const Unk_00653e50& o)
{
    m_ucType = o.m_ucType;
    m_kSlots = o.m_kSlots;
    m_fC44 = o.m_fC44;
    m_fC48 = o.m_fC48;
    m_iC4C = o.m_iC4C;
    m_iC50 = o.m_iC50;
    m_bC54 = o.m_bC54;
    for (int i = 0; i < 5; ++i)
        m_aiC58[i] = o.m_aiC58[i];
    m_iC6C = o.m_iC6C;
    m_kC70 = o.m_kC70;
    for (int i = 0; i < 4; ++i)
        m_aiC74[i] = o.m_aiC74[i];
    return *this;
}
