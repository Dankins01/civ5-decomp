// c5d-cflags: -/EHsc -/GL
// c5d-review: two of the tests compare the other way round, as the original does; see below.
// Picks an entry from one of two lists, the selected one's or the normal one's, stores it and its place as the current
// ones, and makes it the target. E_FAIL when the index is past the end of the list.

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
// src: GUESS (confidence: low)
class Owner_007bbf40
{
public:
    // src: GUESS (confidence: low) [0x007bbf40]
    void SetTarget(class Target_007bbf40* pTarget, int bSet);
};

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
    char m_pad138[8];
    int m_iSelectedIndex;                  // +0x140, src: GUESS (confidence: low)
    int m_iNormalIndex;                    // +0x144, src: GUESS (confidence: low)
    char m_pad148[0x198 - 0x148];
    // src: GUESS (confidence: low)
    int m_iValue;                          // +0x198

    // src: GUESS (confidence: low)
    bool IsSelected() const
    {
        return m_pSelection && m_iValue == m_pSelection->GetValue();
    }

    // src: GUESS (confidence: low) [0x007b9a00]
    long Activate(int iIndex);
};

long Host_007b97d0::Activate(int iIndex)
{
    const std::vector<int>& kList = IsSelected() ? m_kSelectedList : m_kNormalList;
    if (iIndex >= (int)kList.size())
        return 0x80004005;
    int iEntry = kList[iIndex];
    // c5d-review: this test and the last one compare the other way round, as the original does.
    if (m_pSelection && m_pSelection->GetValue() == m_iValue)
        m_iSelectedEntry = iEntry;
    else
        m_iNormalEntry = iEntry;
    ((Owner_007bbf40*)m_iValue)->SetTarget((Target_007bbf40*)(IsSelected() ? m_iSelectedEntry : m_iNormalEntry), 1);
    if (m_pSelection && m_pSelection->GetValue() == m_iValue)
        m_iSelectedIndex = iIndex;
    else
        m_iNormalIndex = iIndex;
    return 0;
}
