// c5d-cflags: -/GL
// Unless disabled, looks the entry for an id up in this table and hands it, with the event
// argument and the two stored values, to the handler.

// src: GUESS (confidence: low)
struct Entry_00851380;

// src: GUESS (confidence: low)
class Table_00851380
{
public:
    // src: GUESS (confidence: low) [0x00851380]
    Entry_00851380* Find(int iId);
};

// src: GUESS (confidence: low)
class Handler_005903c0
{
public:
    // src: GUESS (confidence: low) [0x005903c0]
    void Handle(int iArg, Entry_00851380* pEntry, int iValue1, int iValue2);
};

// src: GUESS (confidence: low)
class EventTable_00564ee0 : public Table_00851380
{
public:
    // src: GUESS (confidence: low) [0x00564ee0]
    void OnEvent(int iId, int iArg);

    // src: GUESS (confidence: low)
    char m_pad0000[0x1408];
    // src: GUESS (confidence: low)
    Handler_005903c0* m_pHandler;  // +0x1408
    // src: GUESS (confidence: low)
    int m_iValue1;                 // +0x140c
    // src: GUESS (confidence: low)
    int m_iValue2;                 // +0x1410
    // src: GUESS (confidence: low)
    bool m_bDisabled;              // +0x1414
};

void EventTable_00564ee0::OnEvent(int iId, int iArg)
{
    if (!m_bDisabled)
    {
        Entry_00851380* pEntry = Find(iId);
        m_pHandler->Handle(iArg, pEntry, m_iValue1, m_iValue2);
    }
}