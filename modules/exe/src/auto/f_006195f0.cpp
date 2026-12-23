// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Handle_006195f0 {
    Handle_006195f0& operator=(const Handle_006195f0& kOther)
    {
        if (this != &kOther)
        {
            m_pkHost = kOther.m_pkHost;
            m_iSerial = kOther.m_iSerial;
        }
        return *this;
    }
    void* m_pkHost;  // src: GUESS (confidence: low)
    int m_iSerial;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_006195f0 {
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_006195f0 {
    int m_aiValues[0x54];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_006195f0 {
    void Begin(Handle_006195f0 kHandle, int iKind)
    {
        m_iKind = iKind;
        m_uiSize = sizeof(Record_006195f0);
        m_kHandle = kHandle;
    }
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    Handle_006195f0 m_kHandle;  // src: GUESS (confidence: low)
    Handler_006195f0 m_kHandler;  // src: GUESS (confidence: low)
    Arguments_006195f0 m_kArguments;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_006195f0 {
public:
    void Reserve(unsigned int uiSize);
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_006195f0 {
public:
    void Add(Handle_006195f0 kHandle, const Arguments_006195f0& kArguments, const Handler_006195f0& kHandler, int iKind, int iBuffer);
private:
    Buffer_006195f0 m_akBuffers[2];  // src: GUESS (confidence: low)
};
void Queue_006195f0::Add(Handle_006195f0 kHandle, const Arguments_006195f0& kArguments, const Handler_006195f0& kHandler, int iKind, int iBuffer)
{
    Buffer_006195f0& kBuffer = m_akBuffers[iBuffer];
    unsigned int uiOffset = kBuffer.m_uiSize;
    kBuffer.Reserve((uiOffset + sizeof(Record_006195f0) + 0xfff) & ~0xfff);
    Record_006195f0* pkRecord = (Record_006195f0*)(kBuffer.m_pcData + uiOffset);
    kBuffer.m_uiSize += sizeof(Record_006195f0);
    pkRecord->Begin(kHandle, iKind);
    pkRecord->m_kHandler = kHandler;
    pkRecord->m_kArguments = kArguments;
}
