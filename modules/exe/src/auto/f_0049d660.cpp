// c5d-cflags: -/EHsc -/GL
// The host's part of a turn's messages: writes the held back ones to the recording as one chunk, and hands them to their handlers.
// src: SDK [0x00939424]
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* Destination, long Exchange,
                                                                          long Comparand);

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

struct Handler_0049b660
{
    int m_ai00[2];
};

// Hands the records to their handlers.
class Queue_0049d660
{
public:
    // src: GUESS (confidence: low) [0x0049b660]
    void Dispatch(Records_0049b590* pkRecords, const Handler_0049b660* pkHandlers);
};

class FCriticalSection
{
public:
    int m_ai00[6];
};

// Two buffers of records: one is filled while the other is worked on.
class Bank_0049b710
{
public:
    // src: GUESS (confidence: low) [0x0049b710]
    void RemoveUnused();
    // src: GUESS (confidence: low) [0x0049ca70]
    void MoveNew();
    // src: GUESS (confidence: low)
    Records_0049b590* GetPending() { return &m_akBuffers[(m_iCurrent - 1) & 1]; }
    // src: GUESS (confidence: low)
    void Update()
    {
        RemoveUnused();
        MoveNew();
        m_uiMaxSize = m_uiMaxSize > (unsigned int)GetPending()->GetSize() ? m_uiMaxSize : GetPending()->GetSize();
    }

    Records_0049b590 m_akBuffers[2];  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
    int m_i28;
    int m_iHandled;  // src: GUESS (confidence: low)
    bool m_bCheckOld;  // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};

// The start of a chunk: when it was made, whose it is and its size.
struct ChunkHeader_0049d660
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

class ChunkWriter_0049d660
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

class System_0079e860
{
public:
    // src: GUESS (confidence: low) [0x0049d660]
    void StopHost();

    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_i04;
    Handler_0049b660 m_akHandlers[2][192];  // src: GUESS (confidence: low)
    Bank_0049b710 m_akBanks[2];  // src: GUESS (confidence: low)
    char m_acca0[0x60];
    long m_lBusy;  // src: GUESS (confidence: low)
    char m_acd04[0x7c];
    ChunkWriter_0049d660* m_pkWriter;  // src: GUESS (confidence: low)
    char m_acd84[0x10];
    int m_iId;  // src: GUESS (confidence: low)
};

void System_0079e860::StopHost()
{
    if (InterlockedCompareExchange(&m_lBusy, 1, 0) == 0)
    {
        m_akBanks[m_iCurrent].Update();
        Records_0049b590* pkRecords = m_akBanks[m_iCurrent].GetPending();
        if (pkRecords)
        {
            const int iSize = pkRecords->GetSize();
            if (iSize)
            {
                ChunkHeader_0049d660 kHeader;
                kHeader.m_iTime = m_pkWriter->GetTime();
                kHeader.m_iId = m_iId;
                kHeader.m_iSize = iSize;
                ((FileBase_00832210*)m_pkWriter)->Write(&kHeader, sizeof(kHeader));
                m_pkWriter->Put(pkRecords->Begin(), iSize);
            }
            Queue_0049d660 kQueue;
            kQueue.Dispatch(pkRecords, m_akHandlers[m_iCurrent]);
            Bank_0049b710& kBank = m_akBanks[m_iCurrent];
            kBank.m_iHandled = kBank.GetPending()->GetSize();
        }
        m_lBusy = 0;
    }
}
