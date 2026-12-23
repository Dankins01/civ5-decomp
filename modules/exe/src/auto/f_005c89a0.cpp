// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Handle_005c89a0 {
    Handle_005c89a0& operator=(const Handle_005c89a0& kOther)
    {
        if (this != &kOther)
        {
            m_pkHost = kOther.m_pkHost;
        }
        return *this;
    }
    void* m_pkHost;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_005c89a0 {
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_005c89a0 {
    int m_aiValues[280];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_005c89a0 {
    void Begin(Handle_005c89a0 kHandle, int iKind)
    {
        m_iKind = iKind;
        m_uiSize = sizeof(Record_005c89a0);
        m_kHandle = kHandle;
    }
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    Handle_005c89a0 m_kHandle;  // src: GUESS (confidence: low)
    int m_iUnused;  // src: GUESS (confidence: low)
    Handler_005c89a0 m_kHandler;  // src: GUESS (confidence: low)
    Arguments_005c89a0 m_kArguments;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_005c89a0 {
public:
    void Reserve(unsigned int uiSize);
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_005c89a0 {
public:
    void Add(Handle_005c89a0 kHandle, const Arguments_005c89a0& kArguments, const Handler_005c89a0& kHandler, int iKind, int iBuffer);
private:
    Buffer_005c89a0 m_akBuffers[2];  // src: GUESS (confidence: low)
};
void Queue_005c89a0::Add(Handle_005c89a0 kHandle, const Arguments_005c89a0& kArguments, const Handler_005c89a0& kHandler, int iKind, int iBuffer)
{
    Buffer_005c89a0& kBuffer = m_akBuffers[iBuffer];
    unsigned int uiOffset = kBuffer.m_uiSize;
    kBuffer.Reserve((uiOffset + sizeof(Record_005c89a0) + 0xfff) & ~0xfff);
    Record_005c89a0* pkRecord = (Record_005c89a0*)(kBuffer.m_pcData + uiOffset);
    kBuffer.m_uiSize += sizeof(Record_005c89a0);
    pkRecord->Begin(kHandle, iKind);
    pkRecord->m_kHandler = kHandler;
    pkRecord->m_kArguments = kArguments;
}
