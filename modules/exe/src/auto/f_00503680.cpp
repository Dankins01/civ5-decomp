// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Handle_00503680 {
    Handle_00503680& operator=(const Handle_00503680& kOther)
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
struct Handler_00503680 {
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_00503680 {
    int m_aiValues[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_00503680 {
    void Begin(Handle_00503680 kHandle, int iKind)
    {
        m_iKind = iKind;
        m_uiSize = sizeof(Record_00503680);
        m_kHandle = kHandle;
    }
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    Handle_00503680 m_kHandle;  // src: GUESS (confidence: low)
    Handler_00503680 m_kHandler;  // src: GUESS (confidence: low)
    Arguments_00503680 m_kArguments;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00503680 {
public:
    // src: GUESS (confidence: low) [0x005c7d20]
    void Reserve(unsigned int uiSize);
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00503680 {
public:
    void Add(Handle_00503680 kHandle, const Arguments_00503680& kArguments, const Handler_00503680& kHandler, int iKind, int iBuffer);
private:
    Buffer_00503680 m_akBuffers[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00503680]
void Queue_00503680::Add(Handle_00503680 kHandle, const Arguments_00503680& kArguments, const Handler_00503680& kHandler, int iKind, int iBuffer)
{
    Buffer_00503680& kBuffer = m_akBuffers[iBuffer];
    unsigned int uiOffset = kBuffer.m_uiSize;
    kBuffer.Reserve((uiOffset + sizeof(Record_00503680) + 0xfff) & ~0xfff);
    Record_00503680* pkRecord = (Record_00503680*)(kBuffer.m_pcData + uiOffset);
    kBuffer.m_uiSize += sizeof(Record_00503680);
    pkRecord->Begin(kHandle, iKind);
    pkRecord->m_kHandler = kHandler;
    pkRecord->m_kArguments = kArguments;
}
