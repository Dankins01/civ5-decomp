// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Handle_0064abf0 {
    Handle_0064abf0& operator=(const Handle_0064abf0& kOther)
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
struct Handler_0064abf0 {
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0064abf0 {
    int m_aiValues[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_0064abf0 {
    void Begin(Handle_0064abf0 kHandle, int iKind)
    {
        m_iKind = iKind;
        m_uiSize = sizeof(Record_0064abf0);
        m_kHandle = kHandle;
    }
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    Handle_0064abf0 m_kHandle;  // src: GUESS (confidence: low)
    Handler_0064abf0 m_kHandler;  // src: GUESS (confidence: low)
    Arguments_0064abf0 m_kArguments;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_0064abf0 {
public:
    // src: GUESS (confidence: low) [0x005c7d20]
    void Reserve(unsigned int uiSize);
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0064abf0 {
public:
    void Add(Handle_0064abf0 kHandle, const Arguments_0064abf0& kArguments, const Handler_0064abf0& kHandler, int iKind, int iBuffer);
private:
    Buffer_0064abf0 m_akBuffers[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0064abf0]
void Queue_0064abf0::Add(Handle_0064abf0 kHandle, const Arguments_0064abf0& kArguments, const Handler_0064abf0& kHandler, int iKind, int iBuffer)
{
    Buffer_0064abf0& kBuffer = m_akBuffers[iBuffer];
    unsigned int uiOffset = kBuffer.m_uiSize;
    kBuffer.Reserve((uiOffset + sizeof(Record_0064abf0) + 0xfff) & ~0xfff);
    Record_0064abf0* pkRecord = (Record_0064abf0*)(kBuffer.m_pcData + uiOffset);
    kBuffer.m_uiSize += sizeof(Record_0064abf0);
    pkRecord->Begin(kHandle, iKind);
    pkRecord->m_kHandler = kHandler;
    pkRecord->m_kArguments = kArguments;
}
