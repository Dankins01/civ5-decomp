// c5d-cflags: -/EHsc
// Flips a pair of byte buffers: the next one becomes current and is emptied, and the largest size
// the previous one reached is kept.
#include <vector>

// src: GUESS (confidence: low)
class DoubleBuffer_00499b90
{
public:
    // src: GUESS (confidence: low) [0x00499b90]
    void Flip();

    // src: GUESS (confidence: low)
    std::vector<unsigned char> m_aBuffers[2];  // +0x00
    // src: GUESS (confidence: low)
    int m_iCurrent;                            // +0x20
    // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;                  // +0x24
};

void DoubleBuffer_00499b90::Flip()
{
    ++m_iCurrent;
    m_aBuffers[m_iCurrent & 1].clear();
    m_uiMaxSize = m_uiMaxSize > m_aBuffers[(m_iCurrent - 1) & 1].size() ? m_uiMaxSize
                                                                        : m_aBuffers[(m_iCurrent - 1) & 1].size();
}
