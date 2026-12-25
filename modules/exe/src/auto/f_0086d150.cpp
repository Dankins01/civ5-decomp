// c5d-cflags: -/EHsc
// Sets the count of a play order, looked up by a packed handle (group in the high 16 bits, slot in the low 16).
#include <vector>

// src: GUESS (confidence: low)
class PlayOrder_00876040
{
public:
    // src: GUESS (confidence: low) [0x008760f0]
    void SetCount(int iCount);
    int m_ai00[0x12];
};

// src: GUESS (confidence: low)
struct Group_0086cd20
{
    char m_ac00[0x4c];
    std::vector<PlayOrder_00876040> m_kOrders;  // +0x4c, src: GUESS (confidence: low)
    char m_ac5c[4];
};

// src: GUESS (confidence: low)
class Groups_0086cd20
{
public:
    // src: GUESS (confidence: low) [0x0086d150]
    void SetOrderCount(unsigned int uiHandle, int iCount);

    char m_ac0000[0x3fc0];
    std::vector<Group_0086cd20> m_kGroups;  // +0x3fc0, src: GUESS (confidence: low)
};

void Groups_0086cd20::SetOrderCount(unsigned int uiHandle, int iCount)
{
    unsigned int uiGroup = uiHandle >> 16;
    if (uiGroup < m_kGroups.size())
    {
        Group_0086cd20* pGroup = &m_kGroups[uiGroup];
        if (pGroup)
        {
            unsigned int uiSlot = uiHandle & 0xffff;
            if (uiSlot < pGroup->m_kOrders.size())
                pGroup->m_kOrders[uiSlot].SetCount(iCount);
        }
    }
}
