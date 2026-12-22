#include <string.h>

class Buffer_00503810;
// src: GUESS (confidence: low)
class Block_00503810 {
public:
    // src: GUESS (confidence: low) [0x004dab50]
    Block_00503810(Buffer_00503810* pkBuffer, int iHandle, int iBytes);
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_00503810 {
    int m_ai0[6];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iBytes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00503810 {
public:
    // src: GUESS (confidence: low) [0x00503810]
    bool Write(int iUnused, const Range_00503810* pkRange, const char* pcSource);
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
};

bool Buffer_00503810::Write(int, const Range_00503810* pkRange, const char* pcSource)
{
    Block_00503810 kBlock(this, m_iHandle, 64);
    if (!kBlock.m_pcData)
        return false;
    memcpy(kBlock.m_pcData, pcSource + pkRange->m_iFirst * 16, pkRange->m_iBytes);
    return true;
}
