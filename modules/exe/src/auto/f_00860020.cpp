// src: GUESS (confidence: low)
struct Entry_00860020
{
    int m_iUnk00;  // src: GUESS (confidence: low)
    int m_iUnk04;  // src: GUESS (confidence: low)
    int m_iEnd;    // src: GUESS (confidence: low)
    int m_iUnk0c;  // src: GUESS (confidence: low)
    int m_iUnk10;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct EntryList_00860020
{
    void PopBack() { --m_iCount; }
    Entry_00860020& Back() { return m_pEntries[m_iCount - 1]; }

    Entry_00860020* m_pEntries;  // src: GUESS (confidence: low)
    int m_iCount;          // src: GUESS (confidence: low)
    int m_iCapacity;       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Builder_00860020
{
public:
    // src: GUESS (confidence: low) [0x00860020]
    void FinishEntry(int iList);

private:
    void StartEntry()
    {
        m_iCurrentCount = 0;
        m_iCurrentFirst = m_iUnkbc;
        m_iCurrentSecond = m_iUnkb8;
    }

    int m_iUnk00;               // src: GUESS (confidence: low)
    int m_iUnk04;               // src: GUESS (confidence: low)
    EntryList_00860020* m_pLists;     // src: GUESS (confidence: low)
    char m_pad0c[0xb8 - 0xc];   // src: GUESS (confidence: low)
    int m_iUnkb8;               // src: GUESS (confidence: low)
    int m_iUnkbc;               // src: GUESS (confidence: low)
    char m_padc0[0xdc - 0xc0];  // src: GUESS (confidence: low)
    int m_iCurrentCount;        // src: GUESS (confidence: low)
    int m_iCurrentFirst;        // src: GUESS (confidence: low)
    int m_iCurrentSecond;       // src: GUESS (confidence: low)
};

// Closes the last entry of a list with the count gathered so far, or drops it when it stayed
// empty, and gets ready for the next one.
void Builder_00860020::FinishEntry(int iList)
{
    if (m_iCurrentCount == 0)
        m_pLists[iList].PopBack();
    else
        m_pLists[iList].Back().m_iEnd = m_iCurrentCount;
    StartEntry();
}
