// Passes a value to one entry of a list of objects (through the entry's vtable slot 8), or to every
// entry when the index is negative. Indexes past the end do nothing; empty entries are skipped.
#include <vector>

// src: GUESS (confidence: low)
class Entry_0084e670
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    // src: GUESS (confidence: low)
    virtual void Receive(int iValue);
};

// The range error at() raises is the linker-folded _Xran of f_007de200.cpp; only declared here.
// src: LIB [0x007ddf20]
template <> void std::vector<Entry_0084e670*>::_Xran();

// src: GUESS (confidence: low)
class EntryList_0084e670
{
public:
    // src: GUESS (confidence: low) [0x0084e670]
    void SendTo(int iIndex, int iValue);

private:
    char m_ac00[0x4c];
    // src: GUESS (confidence: low)
    std::vector<Entry_0084e670*> m_kEntries;   // +0x4c
};

void EntryList_0084e670::SendTo(int iIndex, int iValue)
{
    if (iIndex >= (int)m_kEntries.size())
        return;
    if (iIndex >= 0)
    {
        Entry_0084e670* pEntry = m_kEntries.at(iIndex);
        if (pEntry != 0)
            pEntry->Receive(iValue);
        return;
    }
    for (unsigned int i = 0; i < m_kEntries.size(); ++i)
    {
        Entry_0084e670* pEntry = m_kEntries.at(i);
        if (pEntry != 0)
            pEntry->Receive(iValue);
    }
}
