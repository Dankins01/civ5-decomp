#include <string.h>

class Buffer_004db9d0;
// src: GUESS (confidence: low)
class Block_004db9d0 {
public:
    // src: GUESS (confidence: low) [0x004dab50]
    Block_004db9d0(Buffer_004db9d0* pkBuffer, int iHandle, int iBytes);
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_004db9d0 {
    int m_ai0[6];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iBytes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_004db9d0 {
public:
    // src: GUESS (confidence: low) [0x004db9d0]
    bool Write(int iUnused, const Range_004db9d0* pkRange, const char* pcSource);
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
};

bool Buffer_004db9d0::Write(int, const Range_004db9d0* pkRange, const char* pcSource)
{
    Block_004db9d0 kBlock(this, m_iHandle, pkRange->m_iBytes);
    if (!kBlock.m_pcData)
        return false;
    memcpy(kBlock.m_pcData, pcSource + pkRange->m_iFirst * 16, pkRange->m_iBytes);
    return true;
}
