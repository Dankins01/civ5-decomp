// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Source_00530f00
{
public:
    // src: GUESS (confidence: low) [0x008bbae0]
    int GetFirstField(int iEntry, int iIndex);
    // src: GUESS (confidence: low) [0x008bbb00]
    int GetSecondField(int iEntry, int iIndex);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Source_00530f00* g_pSource_00530f00;

// src: GUESS (confidence: low)
class Unk_00530f00
{
public:
    // src: GUESS (confidence: low) [0x00530f00]
    void Refresh();

private:
    char m_pad000[0x534];    // src: GUESS (confidence: low)
    int m_iEntry534;         // src: GUESS (confidence: low)
    int m_iEntry538;         // src: GUESS (confidence: low)
    int m_iEntry53c;         // src: GUESS (confidence: low)
    char m_pad540[0x1ef4];   // src: GUESS (confidence: low)
    int m_i2434;             // src: GUESS (confidence: low)
    int m_i2438;             // src: GUESS (confidence: low)
    int m_i243c;             // src: GUESS (confidence: low)
    int m_i2440;             // src: GUESS (confidence: low)
    int m_i2444;             // src: GUESS (confidence: low)
    int m_i2448;             // src: GUESS (confidence: low)
};

// Looks the three entries up again and clears what was derived from them.
void Unk_00530f00::Refresh()
{
    m_i2440 = g_pSource_00530f00->GetFirstField(m_iEntry538, 0);
    m_i2444 = g_pSource_00530f00->GetFirstField(m_iEntry534, 0);
    m_i2448 = g_pSource_00530f00->GetSecondField(m_iEntry53c, 0);
    m_i2438 = 0;
    m_i243c = 0;
    m_i2434 = 0;
}
