// Takes a slot set off the owner: the hosts that wait for it are enabled, it leaves the owner's list and
// the count of its kind goes down.
#include <vector>
#include <algorithm>

// src: GUESS (confidence: low)
class SlotSet_0091e7e0
{
public:
    char m_ac00[0x94];
    // src: GUESS (confidence: low)
    int m_iKind;     // +0x94
    char m_ac98[0x10];
    // src: GUESS (confidence: low)
    int m_iAwaited;  // +0xa8
};

// src: GUESS (confidence: low)
class Host_00874620;

// src: GUESS (confidence: low)
class HostList_00881f50
{
public:
    // src: GUESS (confidence: low) [0x00881f50]
    void EnableById(int iId);

    // src: GUESS (confidence: medium)
    std::vector<Host_00874620*> m_kHosts;
};

// src: GUESS (confidence: low)
class SlotOwner_0086e6e0
{
public:
    // src: GUESS (confidence: low) [0x0086ee50]
    void Detach(SlotSet_0091e7e0* pSet);
    // src: GUESS (confidence: low) [0x0086e6e0]
    void RemoveSet(SlotSet_0091e7e0* pSet);

    char m_ac000[0x138];
    // src: GUESS (confidence: low)
    int m_iOthers;                           // +0x138
    // src: GUESS (confidence: low)
    int m_iKind2;                            // +0x13c
    char m_ac140[0xa38 - 0x140];
    // src: GUESS (confidence: low)
    std::vector<SlotSet_0091e7e0*> m_vAll;   // +0xa38
    // src: GUESS (confidence: medium)
    std::vector<SlotSet_0091e7e0*> m_vSets;  // +0xa48
    // src: GUESS (confidence: medium)
    int m_iTotal;                            // +0xa58
    // src: GUESS (confidence: low)
    HostList_00881f50 m_kFirstHosts;         // +0xa5c
    // src: GUESS (confidence: low)
    HostList_00881f50 m_kSecondHosts;        // +0xa6c
};

void SlotOwner_0086e6e0::Detach(SlotSet_0091e7e0* pSet)
{
    if (pSet->m_iAwaited == 1)
    {
        // The hosts know a set by its address.
        m_kFirstHosts.EnableById((int)pSet);
        m_kSecondHosts.EnableById((int)pSet);
    }
    std::vector<SlotSet_0091e7e0*>::iterator it = std::find(m_vAll.begin(), m_vAll.end(), pSet);
    if (it != m_vAll.end())
    {
        if (pSet->m_iKind == 2)
            --m_iKind2;
        else
            --m_iOthers;
        m_vAll.erase(it);
        if (pSet->m_iKind == 1)
            RemoveSet(pSet);
    }
}
