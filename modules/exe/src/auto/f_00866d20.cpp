// c5d-cflags: -/EHsc
// Hands out the next id that is not 0 and that no item in the list already reports.
#include <vector>
#include <algorithm>

// src: GUESS (confidence: low)
class Item_00866d20
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual int GetId();  // +0x04
};

// Matches an item by id.
// src: GUESS (confidence: low)
struct HasId_00866d20
{
    HasId_00866d20(int iId) : m_iId(iId) {}
    bool operator()(Item_00866d20* pItem) const { return pItem->GetId() == m_iId; }
    int m_iId;
};

// src: GUESS (confidence: low)
class Ids_00866d20
{
public:
    // src: GUESS (confidence: low) [0x00866d20]
    int NewId();

    int m_ai00[2];
    // src: GUESS (confidence: low)
    int m_iNext;                            // +0x08
    int m_ai0c[2];
    // src: GUESS (confidence: low)
    std::vector<Item_00866d20*> m_kItems;   // +0x14
};

int Ids_00866d20::NewId()
{
    for (;;)
    {
        if (++m_iNext == 0)
            continue;
        std::vector<Item_00866d20*>::iterator it =
            std::find_if(m_kItems.begin(), m_kItems.end(), HasId_00866d20(m_iNext));
        if (it == m_kItems.end() || *it == 0)
            break;
    }
    return m_iNext;
}
