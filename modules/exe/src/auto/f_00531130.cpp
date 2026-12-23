// c5d-cflags: -/EHsc -/GL
// Splits the units that aren't in state 1 into two lists: those with a group (that moves, if groups are to be checked), or
// all of them if a global asks for it, and the rest. Both lists start from their beginning again.

// src: GUESS (confidence: low)
struct Unit_00531130
{
    char m_ac000[0x1c0];
    int m_iGroup;     // +0x1c0
    char m_ac1c4[0x328 - 0x1c4];
    int m_iState;     // +0x328
};
// src: GUESS (confidence: low) [0x00c16504]
extern int g_iAll_00531130;
// src: GUESS (confidence: low) [0x005310f0]
bool IsMoving_00531130(Unit_00531130* pUnit);

// src: GUESS (confidence: low)
class Lists_00531130
{
public:
    // src: GUESS (confidence: low) [0x00531130]
    void Split(bool bCheckGroups);

    char m_ac0000[0x1ae0];
    Unit_00531130** m_ppUnits;         // +0x1ae0
    Unit_00531130** m_ppGrouped;        // +0x1ae4
    Unit_00531130** m_ppSingle;       // +0x1ae8
    char m_ac1aec[0x2318 - 0x1aec];
    unsigned int m_uiUnits;      // +0x2318
    unsigned int m_uiGrouped;     // +0x231c
    unsigned int m_uiGroupedAt;   // +0x2320
    unsigned int m_uiSingle;    // +0x2324
    unsigned int m_uiSingleAt;  // +0x2328
};

void Lists_00531130::Split(bool bCheckGroups)
{
    m_uiGrouped = 0;
    m_uiSingle = 0;
    if (bCheckGroups)
    {
        for (unsigned int i = 0; i < m_uiUnits; ++i)
        {
            Unit_00531130* pUnit = m_ppUnits[i];
            if (pUnit->m_iState == 1)
                continue;
            if (g_iAll_00531130 == 0 && (pUnit->m_iGroup == 0 || !IsMoving_00531130(pUnit)))
                m_ppSingle[m_uiSingle++] = m_ppUnits[i];
            else
                m_ppGrouped[m_uiGrouped++] = m_ppUnits[i];
        }
    }
    else
    {
        for (unsigned int i = 0; i < m_uiUnits; ++i)
        {
            Unit_00531130* pUnit = m_ppUnits[i];
            if (pUnit->m_iState == 1)
                continue;
            if (pUnit->m_iGroup == 0 && g_iAll_00531130 == 0)
                m_ppSingle[m_uiSingle++] = m_ppUnits[i];
            else
                m_ppGrouped[m_uiGrouped++] = m_ppUnits[i];
        }
    }
    m_uiGroupedAt = 0;
    m_uiSingleAt = 0;
}
