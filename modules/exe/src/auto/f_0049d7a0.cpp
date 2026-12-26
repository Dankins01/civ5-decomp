// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The client's part of a turn's messages: reads the ones of this turn from the recording, and hands them to their handlers.
#include <string.h>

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
class Queue_0049d7a0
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
struct ChunkHeader_0049d7a0
{
    unsigned __int64 m_uiTime;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

class ChunkReader_00493bf0
{
public:
    // src: GUESS (confidence: low) [0x00493bf0]
    int Next();
    // src: GUESS (confidence: low)
    unsigned __int64 GetTime() const { return m_uiSize + m_uiStart; }

    char m_ac000[0x280];
    ChunkHeader_0049d7a0 m_kHeader;  // src: GUESS (confidence: low)
    char* m_pcBegin;  // src: GUESS (confidence: low)
    char* m_pcCursor;  // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
    int m_i29c;
    unsigned __int64 m_uiStart;  // src: GUESS (confidence: low)
    unsigned __int64 m_uiSize;  // src: GUESS (confidence: low)
};

class ByteBuffer_0049af60
{
public:
    // src: GUESS (confidence: low) [0x0049af60]
    char* Extend(unsigned int uiBytes);
};

class ByteBuffer_005a40e0
{
public:
    // src: GUESS (confidence: low) [0x00499b60]
    void Clear();
};

class System_0079e860
{
public:
    // src: GUESS (confidence: low) [0x0049d7a0]
    void StopClient();

    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_i04;
    Handler_0049b660 m_akHandlers[2][192];  // src: GUESS (confidence: low)
    Bank_0049b710 m_akBanks[2];  // src: GUESS (confidence: low)
    char m_acca0[0x60];
    long m_lBusy;  // src: GUESS (confidence: low)
    char m_acd04[0x7c];
    ChunkReader_00493bf0* m_pkReader;  // src: GUESS (confidence: low)
    Records_0049b590 m_kRead;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};

void System_0079e860::StopClient()
{
    if (InterlockedCompareExchange(&m_lBusy, 1, 0) == 0)
    {
        m_akBanks[m_iCurrent].Update();
        Records_0049b590* pkRecords = m_akBanks[m_iCurrent].GetPending();
        if (!pkRecords)
        {
            m_lBusy = 0;
            return;
        }
        const ChunkHeader_0049d7a0 kHeader = m_pkReader->m_kHeader;
        if (kHeader.m_iId == m_iId && kHeader.m_uiTime <= m_pkReader->GetTime())
        {
            if (kHeader.m_uiSize)
            {
                char* pcTo = ((ByteBuffer_0049af60&)m_kRead).Extend(kHeader.m_uiSize);
                memcpy(pcTo, m_pkReader->m_pcCursor, kHeader.m_uiSize);
                Queue_0049d7a0 kQueue;
                kQueue.Dispatch(&m_kRead, m_akHandlers[m_iCurrent]);
                ((ByteBuffer_005a40e0&)m_kRead).Clear();
            }
            m_pkReader->Next();
        }
        Bank_0049b710& kBank = m_akBanks[m_iCurrent];
        kBank.m_iHandled = kBank.GetPending()->GetSize();
        m_lBusy = 0;
    }
}
