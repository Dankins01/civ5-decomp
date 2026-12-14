#include <vector>

// src: GUESS (confidence: low)
struct Buffers_004c8b80
{
    // src: GUESS (confidence: low)
    std::vector<unsigned char> m_aBuffers[2];
    // src: GUESS (confidence: low)
    int m_iFrame;   // +0x20
    int m_pad24;
};

// src: GUESS (confidence: low)
class Streams_004c8b80
{
public:
    // src: GUESS (confidence: low) [0x004c8b80]
    void ClearCurrent();

    // src: GUESS (confidence: low)
    int m_iCurrent;                    // +0x000
    char m_pad004[0x84];
    // src: GUESS (confidence: low)
    Buffers_004c8b80 m_aStreams[1];    // +0x088
};

void Streams_004c8b80::ClearCurrent()
{
    Buffers_004c8b80& s = m_aStreams[m_iCurrent];
    s.m_aBuffers[s.m_iFrame & 1].clear();
}
