// c5d-cflags: -/EHsc -/GL
// Hands a turn's messages to their handlers, when nothing is recorded or played back.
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

struct Handler_0049b6c0
{
    int m_ai00[2];
};

struct Iterator_0049b6c0
{
    // src: GUESS (confidence: low)
    Iterator_0049b6c0(const Iterator_0049b6c0& kOther) : m_p(kOther.m_p) {}

    Record_0049b590* m_p;  // src: GUESS (confidence: low)
};

class Queue_0049d900
{
public:
    // src: GUESS (confidence: low) [0x0049b6c0]
    void HandleRecords(Records_0049b590* pkRecords, Iterator_0049b6c0 kFrom, const Handler_0049b6c0* pkHandlers);

    int m_i00;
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
    // src: GUESS (confidence: low) [0x0049b5f0]
    Iterator_0049b6c0 GetFirstNew();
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

// src: GUESS (confidence: low) [0x005f3510]
void UpdatePart_005f3510();

class System_0079e860
{
public:
    // src: GUESS (confidence: low) [0x0049d900]
    void Stop();

    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_i04;
    Handler_0049b6c0 m_akHandlers[2][192];  // src: GUESS (confidence: low)
    Bank_0049b710 m_akBanks[2];  // src: GUESS (confidence: low)
    Queue_0049d900 m_kQueue;  // src: GUESS (confidence: low)
    char m_acca4[0x5c];
    long m_lBusy;  // src: GUESS (confidence: low)
};

void System_0079e860::Stop()
{
    if (InterlockedCompareExchange(&m_lBusy, 1, 0) == 0)
    {
        m_akBanks[m_iCurrent].Update();
        Records_0049b590* pkRecords = m_akBanks[m_iCurrent].GetPending();
        Iterator_0049b6c0 kFrom = m_akBanks[m_iCurrent].GetFirstNew();
        if (pkRecords)
        {
            if (pkRecords->GetSize())
                UpdatePart_005f3510();
            m_kQueue.HandleRecords(pkRecords, kFrom, m_akHandlers[m_iCurrent]);
            Bank_0049b710& kBank = m_akBanks[m_iCurrent];
            kBank.m_iHandled = kBank.GetPending()->GetSize();
        }
        m_lBusy = 0;
    }
}
