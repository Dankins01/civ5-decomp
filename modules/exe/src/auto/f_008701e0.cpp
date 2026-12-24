// c5d-cflags: -/EHsc -/GL
// Starts the sounds of a kind again: every item that has the kind and is in the wanted state has its running sound told,
// or goes into the list of those to start.
#include <vector>
#include <bitset>

// src: GUESS (confidence: low) [0x0086c820]
template <> void std::bitset<128>::_Xran() const;
// src: GUESS (confidence: low) [0x0040e0f0]
template <> void std::vector<int>::_Insert_n(const_iterator, size_type, const int&);

// src: GUESS (confidence: low)
struct Child_00874620
{
    // src: GUESS (confidence: low) [0x00884340]
    void Reset();
    // src: GUESS (confidence: low) [0x00884470]
    void Start(int iMode);
    char m_pad00[0x88];
    int m_iItem;     // +0x88, src: GUESS (confidence: low)
    int m_iPending;  // +0x8c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_008701e0
{
    char m_ac00[0x90];
    int m_iState;                // +0x90
    std::bitset<128> m_kKinds;   // +0x94
    char m_acA4[0xc];
};
// src: GUESS (confidence: low)
struct Group_008701e0
{
    int m_i00;
    std::vector<Item_008701e0> m_akItems;  // +0x04
    char m_ac14[0x4c];
};
// src: GUESS (confidence: low)
class Groups_008701e0
{
public:
    // src: GUESS (confidence: low) [0x0086ce40]
    Item_008701e0* FindItem(unsigned int uiId);
    // src: GUESS (confidence: low) [0x008701e0]
    bool StartKind(unsigned int uiKind, std::vector<int>& kToStart, bool bWaiting);
    // src: GUESS (confidence: low)
    __forceinline bool IsInState(int iId, int iState)
    {
        if (iId == -2)
            return false;
        Item_008701e0* pItem = FindItem(iId);
        if (!pItem)
            return false;
        return pItem->m_iState == iState;
    }
    // src: GUESS (confidence: low)
    __forceinline bool StartRunning(int iId)
    {
        for (std::vector<Child_00874620*>::iterator it = m_kChildren.begin(); it != m_kChildren.end(); ++it)
        {
            if ((*it)->m_iItem == iId)
            {
                (*it)->Start(0);
                return true;
            }
        }
        return false;
    }
    char m_ac0000[0x126];
    bool m_bLate;                // +0x126
    bool m_bLateToo;             // +0x127
    char m_ac0128[0x910];
    std::vector<Child_00874620*> m_kChildren;  // +0xa38
    char m_ac0a48[0x3578];
    std::vector<Group_008701e0> m_akGroups;    // +0x3fc0
};

bool Groups_008701e0::StartKind(unsigned int uiKind, std::vector<int>& kToStart, bool bWaiting)
{
    for (std::vector<Group_008701e0>::iterator itGroup = m_akGroups.begin(); itGroup != m_akGroups.end(); ++itGroup)
    {
        for (unsigned int i = 0; i < itGroup->m_akItems.size(); i++)
        {
            if (itGroup->m_akItems[i].m_kKinds.test(uiKind))
            {
                bool bStart;
                if (bWaiting)
                    bStart = IsInState(i, 1);
                else
                {
                    bStart = IsInState(i, 0);
                    bStart |= m_bLate && m_bLateToo && IsInState(i, 1);
                }
                if (bStart)
                {
                    if (!StartRunning(i))
                        kToStart.push_back(i);
                }
            }
        }
    }
    return true;
}
