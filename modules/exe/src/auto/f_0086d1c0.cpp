// c5d-cflags: -/EHsc -/GL
// Returns which variation of a sound plays next, after making the variation first if the sound has none yet.
#include <vector>

class Text_00884900;

class PlayOrder_00876040
{
public:
    // src: GUESS (confidence: low) [0x00876030]
    int GetCount() const;
    // src: GUESS (confidence: low) [0x00876140]
    int GetNext();

    int m_ai00[0x12];
};

struct Group_0086cd20
{
    char m_ac00[0x4c];
    std::vector<PlayOrder_00876040> m_kOrders;  // src: GUESS (confidence: low)
    char m_ac5c[4];
};

// src: GUESS (confidence: low) [0x0087f740]
int GetVariation_00884900(int iSound, const Text_00884900& strName);

class Engine_00884900
{
public:
    // src: GUESS (confidence: low) [0x0086d150]
    void SetOrderCount(unsigned int uiSound, int iCount);
    // src: GUESS (confidence: low) [0x0086d1c0]
    int Load(int iSound, const Text_00884900& strName);

    char m_ac0000[0x3fc0];
    std::vector<Group_0086cd20> m_kGroups;  // src: GUESS (confidence: low)
};

int Engine_00884900::Load(int iSound, const Text_00884900& strName)
{
    unsigned int uiGroup = (unsigned int)iSound >> 16;
    if (uiGroup < m_kGroups.size())
    {
        Group_0086cd20* pGroup = &m_kGroups[uiGroup];
        if (pGroup)
        {
            unsigned int uiSlot = iSound & 0xffff;
            if (uiSlot < pGroup->m_kOrders.size())
            {
                PlayOrder_00876040* pOrder = &pGroup->m_kOrders[uiSlot];
                int iCount = pOrder->GetCount();
                if (iCount > 0)
                    return pOrder->GetNext();
                if (iCount != 0)
                {
                    int iVariation = GetVariation_00884900(iSound, strName);
                    SetOrderCount(iSound, iVariation);
                    if (iVariation > 0)
                        return pOrder->GetNext();
                }
            }
        }
    }
    return 0;
}
