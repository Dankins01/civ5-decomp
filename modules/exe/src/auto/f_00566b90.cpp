#include <string.h>

// src: GUESS (confidence: low)
struct Request_00566b90 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iFormat;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    const void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Writer_00566b90 {
public:
    // src: GUESS (confidence: low) [0x00566b90]
    void Write(const Request_00566b90* pkRequest);
private:
    // src: GUESS (confidence: low) [0x00566b00]
    void* Lock(int iA, int iCount, int iC, int iD, int iFormat);
    int m_ai0[1285];  // src: GUESS (confidence: low)
    bool m_bDisabled;  // src: GUESS (confidence: low)
};

void Writer_00566b90::Write(const Request_00566b90* pkRequest)
{
    if (!m_bDisabled)
    {
        void* pTarget = Lock(pkRequest->m_i14, pkRequest->m_iCount, pkRequest->m_iC, pkRequest->m_i10, pkRequest->m_iFormat);
        memcpy(pTarget, pkRequest->m_pData, (pkRequest->m_iFormat != 0 ? 4 : 2) * pkRequest->m_iCount);
    }
}
