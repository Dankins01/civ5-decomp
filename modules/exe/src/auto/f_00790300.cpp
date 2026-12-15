// Drops every entry that doesn't belong to the current owner, then re-finds the entry that was
// selected before (by its id), searching from the back.
#include <vector>

// src: GUESS (confidence: low)
struct Entry_00790300
{
    // src: GUESS (confidence: low)
    int m_iOwner;
    // src: GUESS (confidence: low)
    int m_iId;
};

// src: GUESS (confidence: low)
class EntryList_00790300
{
public:
    // src: GUESS (confidence: low) [0x00790300]
    void FilterByOwner();

    // src: GUESS (confidence: low)
    std::vector<Entry_00790300> m_aEntries;     // +0x00
    // src: GUESS (confidence: low)
    int m_iSelected;                            // +0x10
    char m_pad14[0x1c];
    // src: GUESS (confidence: low)
    int m_iOwner;                               // +0x30
};

void EntryList_00790300::FilterByOwner()
{
    int iSelectedId = (m_iSelected >= 0 && m_iSelected < (int)m_aEntries.size()) ? m_aEntries[m_iSelected].m_iId : 0;

    std::vector<Entry_00790300>::iterator it = m_aEntries.begin();
    while (it != m_aEntries.end())
    {
        if (it->m_iOwner != m_iOwner)
            it = m_aEntries.erase(it);
        else
            ++it;
    }

    for (int i = (int)m_aEntries.size(); i != 0; )
    {
        --i;
        if (m_aEntries[i].m_iId == iSelectedId)
        {
            m_iSelected = i;
            return;
        }
    }
    m_iSelected = -1;
}
