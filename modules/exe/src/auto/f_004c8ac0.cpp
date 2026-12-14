#include <vector>
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
struct LockedBuffers_004c8ac0
{
    // src: GUESS (confidence: low)
    std::vector<unsigned char> m_aBuffers[2];
    // src: GUESS (confidence: low)
    int m_iFrame;               // +0x20
    char m_pad24[0x10];
    // src: GUESS (confidence: low)
    FCriticalSection m_kLock;   // +0x34
};

// src: GUESS (confidence: low)
class Streams_004c8ac0
{
public:
    // src: GUESS (confidence: low) [0x004c8ac0]
    void ClearCurrent();

    // src: GUESS (confidence: low)
    int m_iCurrent;                        // +0x000
    char m_pad004[0xc04];
    // src: GUESS (confidence: low)
    LockedBuffers_004c8ac0 m_aStreams[1];  // +0xc08
};

void Streams_004c8ac0::ClearCurrent()
{
    LockedBuffers_004c8ac0& s = m_aStreams[m_iCurrent];
    s.m_kLock.Enter();
    s.m_aBuffers[s.m_iFrame & 1].clear();
    s.m_kLock.Leave();
}
