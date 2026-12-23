// c5d-cflags: -/GL
// Passes a record on to the first listener that has its id, when the record's row is in use.
// c5d-review: HasId was matched as returning an int, but this caller only tests its low byte (a bool), so the call is
// cast to char.
// src: GUESS (confidence: low)
struct Id_006393f0
{
    // src: GUESS (confidence: low)
    void* m_pTable;
    // src: GUESS (confidence: low)
    unsigned int m_uiRow;
};
// src: GUESS (confidence: low)
struct IdHolder_006393f0
{
    // src: GUESS (confidence: low) [0x006393f0]
    int HasId(const Id_006393f0& kId) const;
};
// src: GUESS (confidence: low)
struct Record_00644c30
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiRow;
};
// src: GUESS (confidence: low)
class Listener_00644c30
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void OnRecord(const Id_006393f0& kId, Record_00644c30* pRecord);
};
// src: GUESS (confidence: low)
struct Row_00644c30
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned int m_uiUnused : 31;
    // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    // src: GUESS (confidence: low)
    char m_pad08[0x33c];
};
// src: GUESS (confidence: low)
struct Table_00644c30
{
    // src: GUESS (confidence: low)
    bool Has(unsigned int uiRow) const { return uiRow < m_uiRows && !m_pRows[uiRow].IsFree(); }
    // src: GUESS (confidence: low)
    char m_pad00[0xd0];
    // src: GUESS (confidence: low)
    Row_00644c30* m_pRows;
    // src: GUESS (confidence: low)
    unsigned int m_uiRows;
};
// src: GUESS (confidence: low) [0x02bf4b78]
extern Table_00644c30 g_kTable_00644c30;

// src: GUESS (confidence: low)
class Listeners_00644c30
{
public:
    // src: GUESS (confidence: low) [0x00644c30]
    void Post(Record_00644c30* pRecord);
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Listener_00644c30** m_ppBegin;
    // src: GUESS (confidence: low)
    Listener_00644c30** m_ppEnd;
};

void Listeners_00644c30::Post(Record_00644c30* pRecord)
{
    Id_006393f0 kId;
    kId.m_pTable = &g_kTable_00644c30;
    kId.m_uiRow = pRecord->m_uiRow;
    if (!g_kTable_00644c30.Has(kId.m_uiRow))
        return;
    for (Listener_00644c30** ppListener = m_ppBegin; ppListener != m_ppEnd; ++ppListener)
    {
        Listener_00644c30* pListener = *ppListener;
        if (pListener && (char)reinterpret_cast<IdHolder_006393f0*>(pListener)->HasId(kId))
        {
            pListener->OnRecord(kId, pRecord);
            return;
        }
    }
}
