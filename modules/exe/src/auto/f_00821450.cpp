#include <string.h>

// src: GUESS (confidence: low)
class Unk_00821450
{
public:
    // src: GUESS (confidence: low) [0x00821450]
    void Reset();

private:
    int m_i00;                    // src: GUESS (confidence: low)
    int m_i04;                    // src: GUESS (confidence: low)
    int m_i08;                    // src: GUESS (confidence: low)
    int m_i0c;                    // src: GUESS (confidence: low)
    int m_aiCurrent[7];           // src: GUESS (confidence: low)
    int m_i2c;                    // src: GUESS (confidence: low)
    int m_i30;                    // src: GUESS (confidence: low)
    int m_ai34[26];               // src: GUESS (confidence: low)
    int m_ai9c[16];               // src: GUESS (confidence: low)
    int m_iDC;                    // src: GUESS (confidence: low)
    int m_iE0;                    // src: GUESS (confidence: low)
    unsigned int m_auiOrder[256];  // src: GUESS (confidence: low)
};

void Unk_00821450::Reset()
{
    m_aiCurrent[0] = -1;
    m_aiCurrent[1] = -1;
    m_aiCurrent[2] = -1;
    m_aiCurrent[3] = -1;
    m_aiCurrent[4] = -1;
    m_aiCurrent[5] = -1;
    m_aiCurrent[6] = -1;
    m_iE0 = -1;
    m_iDC = 0;
    m_i04 = 0;
    m_i08 = 0;
    m_i0c = 0;
    m_i00 = 0;
    m_i2c = 0;
    m_i30 = 0;
    for (unsigned int i = 0; i < 256; ++i)
        m_auiOrder[i] = i;
    memset(m_ai34, 0, sizeof(m_ai34));
    memset(m_ai9c, 0, sizeof(m_ai9c));
}
