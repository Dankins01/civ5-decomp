// Counts the entries of one of two lists, depending on whether the object is the selected one.
#include <vector>

// src: GUESS (confidence: low)
struct Selection_007b9790
{
    // src: GUESS (confidence: low) [0x006a32b0]
    int GetValue() const;
};

// src: GUESS (confidence: low)
struct Host_007b9790
{
    char m_pad000[0x108];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Selection_007b9790* m_pSelection;
    int m_i10c;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::vector<int> m_kSelected;
    // src: GUESS (confidence: low)
    std::vector<int> m_kNormal;
    char m_pad130[0x198 - 0x130];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iValue;

    // src: GUESS (confidence: low)
    const std::vector<int>& GetList() const { return IsSelected() ? m_kSelected : m_kNormal; }
    // src: GUESS (confidence: low)
    bool IsSelected() const
    {
        return m_pSelection && m_iValue == m_pSelection->GetValue();
    }
    // src: GUESS (confidence: low) [0x007b9790]
    int GetCount() const;
};

int Host_007b9790::GetCount() const
{
    return GetList().size();
}
