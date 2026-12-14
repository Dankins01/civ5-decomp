#include <vector>

// src: GUESS (confidence: low)
struct Buffers_004c8a70
{
    // src: GUESS (confidence: low)
    std::vector<unsigned char> m_aBuffers[2];
    // src: GUESS (confidence: low)
    int m_iFrame;   // +0x20
    int m_pad24;
};

// src: GUESS (confidence: low)
class Streams_004c8a70
{
public:
    // src: GUESS (confidence: low) [0x004c8a70]
    void ClearCurrent();

    // src: GUESS (confidence: low)
    int m_iCurrent;                    // +0x000
    char m_pad004[0x604];
    // src: GUESS (confidence: low)
    Buffers_004c8a70 m_aStreams[1];    // +0x608
};

void Streams_004c8a70::ClearCurrent()
{
    Buffers_004c8a70& s = m_aStreams[m_iCurrent];
    s.m_aBuffers[s.m_iFrame & 1].clear();
}
