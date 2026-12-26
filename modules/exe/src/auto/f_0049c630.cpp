// c5d-cflags: -/EHsc -/GL
// Writes the held back messages to the recording as one chunk, and hands them to their handlers.
struct Record_0049b590;

class Records_0049b590
{
public:
    // src: GUESS (confidence: low) [0x0049b440]
    Record_0049b590* Begin();
    // src: GUESS (confidence: low)
    int GetSize() const { return m_pcLast - m_pcFirst; }

    int m_i00;
    char* m_pcFirst;  // src: GUESS (confidence: low)
    char* m_pcLast;  // src: GUESS (confidence: low)
    char* m_pcEnd;  // src: GUESS (confidence: low)
};

struct Handler_0049b590
{
    int m_ai00[2];
};

// Hands the records to their handlers.
class Queue_0049c630
{
public:
    // src: GUESS (confidence: low) [0x0049b590]
    void Dispatch(Records_0049b590* pkRecords, const Handler_0049b590* pkHandlers);
};

// src: GUESS (confidence: low)
class DoubleBuffer_00499b90
{
public:
    // src: GUESS (confidence: low) [0x00499b90]
    void Flip();
    // src: GUESS (confidence: low)
    Records_0049b590* GetPending() { return &m_akBuffers[(m_iCurrent - 1) & 1]; }

    Records_0049b590 m_akBuffers[2];  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};

// The start of a chunk: when it was made, whose it is and its size.
struct ChunkHeader_0049c630
{
    __int64 m_iTime;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};

class FileBase_00832210
{
public:
    // src: GUESS (confidence: low) [0x0046d380]
    int Write(const void* pData, int iSize);
};

class ChunkWriter_0049c630
{
public:
    // src: GUESS (confidence: low)
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
    virtual int Put(const void* pData, int iSize);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __int64 GetTime() const { return m_iSize + m_iStart; }

    char m_ac008[0x298];
    __int64 m_iStart;  // src: GUESS (confidence: low)
    __int64 m_iSize;  // src: GUESS (confidence: low)
};

class Recorder_0049c630
{
public:
    // src: GUESS (confidence: low) [0x0049c630]
    void Flush();

    char m_ac000[0x300];
    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_i04;
    Handler_0049b590 m_akHandlers[1][16];  // src: GUESS (confidence: low)
    DoubleBuffer_00499b90 m_akBanks[1];  // src: GUESS (confidence: low)
    char m_ac3b0[0xd0];
    ChunkWriter_0049c630* m_pkWriter;  // src: GUESS (confidence: low)
    char m_ac484[0x10];
    int m_iId;  // src: GUESS (confidence: low)
};

void Recorder_0049c630::Flush()
{
    m_akBanks[m_iCurrent].Flip();
    Records_0049b590* pkRecords = m_akBanks[m_iCurrent].GetPending();
    if (pkRecords)
    {
        const int iSize = pkRecords->GetSize();
        ChunkHeader_0049c630 kHeader;
        kHeader.m_iTime = m_pkWriter->GetTime();
        kHeader.m_iId = m_iId;
        kHeader.m_iSize = iSize;
        ((FileBase_00832210*)m_pkWriter)->Write(&kHeader, sizeof(kHeader));
        if (iSize)
            m_pkWriter->Put(pkRecords->Begin(), iSize);
        Queue_0049c630 kQueue;
        kQueue.Dispatch(pkRecords, m_akHandlers[m_iCurrent]);
    }
}
