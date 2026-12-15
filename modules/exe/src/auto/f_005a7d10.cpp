// Adds the stacked bonus of every item in the player's groups (at most 9) to a counter.

// src: GUESS (confidence: low)
struct Item_005a7d10
{
    char m_pad00[0x14];
    // src: GUESS (confidence: low)
    int m_iBonus;               // +0x14
    // src: GUESS (confidence: low)
    int m_bActive;              // +0x18
};

// src: GUESS (confidence: low)
struct Group_005a7d10
{
    char m_pad00[0x4c];
    // src: GUESS (confidence: low)
    int m_iItemCount;           // +0x4c
    // src: GUESS (confidence: low)
    Item_005a7d10** m_ppItems;       // +0x50
};

// src: GUESS (confidence: low)
struct Player_005a7d10
{
    char m_pad0000[0x15bc];
    // src: GUESS (confidence: low)
    Group_005a7d10** m_ppGroups;     // +0x15bc
    char m_padX[0x34];
    // src: GUESS (confidence: low)
    int m_iGroupCount;          // +0x15f4
};

// src: GUESS (confidence: low)
class Counter_005a7d10
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    // src: GUESS (confidence: low)
    virtual unsigned int GetValue();            // +0x1c
    // src: GUESS (confidence: low)
    virtual void SetValue(unsigned int uiValue);    // +0x20
};

// src: GUESS (confidence: low)
class BonusTracker_005a7d10
{
public:
    // src: GUESS (confidence: low) [0x005a7d10]
    void AddGroupBonus(const Player_005a7d10& kPlayer);

    char m_pad000[0x28c];
    // src: GUESS (confidence: low)
    Counter_005a7d10* m_pCounter;    // +0x28c
};

void BonusTracker_005a7d10::AddGroupBonus(const Player_005a7d10& kPlayer)
{
    Group_005a7d10** ppGroup = kPlayer.m_ppGroups;
    Group_005a7d10** ppEnd = ppGroup + kPlayer.m_iGroupCount;
    unsigned int uiTotal = 0;
    for (; ppGroup != ppEnd; ++ppGroup)
    {
        Group_005a7d10* pGroup = *ppGroup;
        if (pGroup != 0 && pGroup->m_iItemCount > 0)
        {
            for (unsigned int i = 0; i < (unsigned int)pGroup->m_iItemCount; ++i)
            {
                Item_005a7d10* pItem = pGroup->m_ppItems[i];
                uiTotal += (pItem != 0 && pItem->m_bActive != 0) ? pItem->m_iBonus : 0;
            }
        }
    }
    if (uiTotal > 0)
    {
        if (uiTotal > 9)
            uiTotal = 9;
        m_pCounter->SetValue(m_pCounter->GetValue() + uiTotal);
    }
}
