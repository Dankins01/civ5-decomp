// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szDefault_0086ccd0[];
// src: GUESS (confidence: low)
class Text_0086ccd0 {
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iOffset, const char* szText, int iLength);
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_0086ccd0 {
    void Clear() { m_i4 = 0; m_i0 = 0; }
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class State_0086ccd0 {
public:
    // src: GUESS (confidence: low) [0x0086ccd0]
    void Reset();
private:
    Slot_0086ccd0 m_akSlots[16];  // src: GUESS (confidence: low)
    int m_i80;  // src: GUESS (confidence: low)
    int m_i84;  // src: GUESS (confidence: low)
    int m_i88;  // src: GUESS (confidence: low)
    bool m_b8C;  // src: GUESS (confidence: low)
    int m_i90;  // src: GUESS (confidence: low)
    Text_0086ccd0 m_kName;  // src: GUESS (confidence: low)
};

void State_0086ccd0::Reset()
{
    m_i84 = -1;
    m_i88 = 0;
    m_b8C = false;
    m_i90 = -1;
    m_kName.Assign(0, g_szDefault_0086ccd0, 0);
    m_i80 = 0;
    for (unsigned int i = 0; i < 16; ++i)
        m_akSlots[i].Clear();
}
