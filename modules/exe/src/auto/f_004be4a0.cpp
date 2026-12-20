// Stops what is running, clears the pending state and answers with a new record of kind 40.
// src: GUESS (confidence: low)
struct Record_004be4a0
{
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    bool m_bFlag;
};

// src: GUESS (confidence: low) [0x004ba530]
void* AllocRecord_004be4a0();

// src: GUESS (confidence: low)
class Object_004be4a0
{
public:
    // src: GUESS (confidence: low) [0x004be4a0]
    Record_004be4a0* Reset(int iUnused0, int iUnused1);
    // src: GUESS (confidence: low) [0x004bd4b0]
    void Flush(int iMode);
    // src: GUESS (confidence: low) [0x004bb630]
    void Stop(int iMode);

    char m_acPad000[0xb62];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool m_bRunning;
    char m_acPadb63[7];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool m_bPending;
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    int m_iState;
};

Record_004be4a0* Object_004be4a0::Reset(int, int)
{
    if (m_bRunning)
        Flush(0);
    m_iState = 1;
    m_iCount = 0;  // src: GUESS (confidence: low)
    Stop(0);
    m_bPending = false;
    Record_004be4a0* pRecord = static_cast<Record_004be4a0*>(AllocRecord_004be4a0());
    pRecord->m_iKind = 40;
    pRecord->m_bFlag = false;
    return pRecord;
}
