// c5d-review: the second test compares the other way round, as the original does; see below.
// Picks an entry from one of two lists, the selected one's or the normal one's (as in
// f_007b97d0.cpp), and stores it as the current selected or normal entry. E_FAIL when the index is
// past the end of the list.
#include <vector>

// Declared as in f_007b97d0.cpp.
// src: GUESS (confidence: low)
struct Selection_007b97d0
{
    // src: GUESS (confidence: low) [0x006a32b0]
    int GetValue() const;
};

// Declared as in f_007b97d0.cpp, with the lists and current entries this needs.
// src: GUESS (confidence: low)
struct Host_007b97d0
{
    char m_pad000[0x108];
    // src: GUESS (confidence: low)
    Selection_007b97d0* m_pSelection;      // +0x108
    char m_pad10c[4];
    // src: GUESS (confidence: low)
    std::vector<int> m_kSelectedList;      // +0x110
    // src: GUESS (confidence: low)
    std::vector<int> m_kNormalList;        // +0x120
    // src: GUESS (confidence: low)
    int m_iSelectedEntry;                  // +0x130
    // src: GUESS (confidence: low)
    int m_iNormalEntry;                    // +0x134
    char m_pad138[0x198 - 0x138];
    // src: GUESS (confidence: low)
    int m_iValue;                          // +0x198

    // src: GUESS (confidence: low)
    bool IsSelected() const
    {
        return m_pSelection && m_iValue == m_pSelection->GetValue();
    }

    // src: GUESS (confidence: low) [0x007b9980]
    long SetEntry(int iIndex);
};

long Host_007b97d0::SetEntry(int iIndex)
{
    const std::vector<int>& kList = IsSelected() ? m_kSelectedList : m_kNormalList;
    if (iIndex >= (int)kList.size())
        return 0x80004005;
    int iEntry = kList[iIndex];
    // c5d-review: the second test compares the other way round, as the original does.
    if (m_pSelection && m_pSelection->GetValue() == m_iValue)
        m_iSelectedEntry = iEntry;
    else
        m_iNormalEntry = iEntry;
    return 0;
}
