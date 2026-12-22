#include <string.h>
// src: GUESS (confidence: low) [0x00564e00]
int GetRecordSize_00566be0(int iFormat);
// src: GUESS (confidence: low)
struct Request_00566be0 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iFormat;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    const void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Writer_00566be0 {
public:
    // src: GUESS (confidence: low) [0x00566be0]
    void Write(const Request_00566be0* pkRequest);
private:
    // src: GUESS (confidence: low) [0x00566a70]
    void* Lock(int iA, int iCount, int iC, int iD, int iFormat);
    int m_ai0[1285];  // src: GUESS (confidence: low)
    bool m_bDisabled;  // src: GUESS (confidence: low)
};

void Writer_00566be0::Write(const Request_00566be0* pkRequest)
{
    if (!m_bDisabled)
    {
        void* pTarget = Lock(pkRequest->m_i14, pkRequest->m_iCount, pkRequest->m_iC, pkRequest->m_i10, pkRequest->m_iFormat);
        memcpy(pTarget, pkRequest->m_pData, GetRecordSize_00566be0(pkRequest->m_iFormat) * pkRequest->m_iCount);
    }
}
