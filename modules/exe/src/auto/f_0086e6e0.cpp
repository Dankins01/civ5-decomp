// Takes a slot set out of the owner's list and subtracts its slot total from the running total.
#include <vector>
#include <algorithm>

// src: GUESS (confidence: low)
class SlotSet_0091e7e0
{
public:
    // src: GUESS (confidence: low) [0x00884360]
    int GetTotal() const;
};

// src: GUESS (confidence: low) [0x0086e6e0]
class SlotOwner_0086e6e0
{
public:
    // src: GUESS (confidence: low) [0x0086e6e0]
    void RemoveSet(SlotSet_0091e7e0* pSet);

    // src: GUESS (confidence: low)
    char m_pad000[0xa48];
    // src: GUESS (confidence: low)
    std::vector<SlotSet_0091e7e0*> m_vSets;
    // src: GUESS (confidence: low)
    int m_iTotal;
};

void SlotOwner_0086e6e0::RemoveSet(SlotSet_0091e7e0* pSet)
{
    std::vector<SlotSet_0091e7e0*>::iterator it = std::find(m_vSets.begin(), m_vSets.end(), pSet);
    if (it == m_vSets.end())
        return;
    m_vSets.erase(it);
    m_iTotal -= pSet->GetTotal();
}
