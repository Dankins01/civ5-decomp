// True when the buffer last swapped out still holds data, or (checked under the lock) the
// one being filled does.
#include <windows.h>
#include <vector>
#include "FCriticalSection.h"

// src: GUESS (confidence: low) [0x004c3c40]
class DoubleBuffer_004c3c40
{
public:
    // src: GUESS (confidence: low) [0x004c3c40]
    bool HasData();

    // src: GUESS (confidence: low)
    std::vector<char> m_akBuffers[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;
    // src: GUESS (confidence: low)
    char m_pad24[0x10];
    // src: GUESS (confidence: low)
    FCriticalSection m_kLock;
};

bool DoubleBuffer_004c3c40::HasData()
{
    if (!m_akBuffers[(m_uiCurrent - 1) & 1].empty())
        return true;
    m_kLock.Enter();
    bool bHasData = m_akBuffers[m_uiCurrent & 1].size() > 0;
    m_kLock.Leave();
    return bHasData;
}
