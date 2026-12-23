// c5d-cflags: -/GL
// Takes an entry off the list of the map cell it stands in.

// src: GUESS (confidence: low)
struct Position_005d3650
{
    int m_iX;
    int m_iY;
};
// src: GUESS (confidence: low)
struct Entry_005d3650
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_iNext = m_iY = m_iX = -1;
    }
    int m_iX;
    int m_iY;
    int m_ai08[2];
    int m_iNext;                 // +0x10
    int m_i14;
    unsigned char m_ucFlags;     // +0x18
};
// src: GUESS (confidence: low)
class Entries_005d3650
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Entry_005d3650* Get(const int& iId);
    char m_ac00[0x21c];
};
// src: GUESS (confidence: low)
struct Cell_005d3650
{
    int m_ai00[3];
    int m_iFirstA;               // +0x0c
    int m_iFirstB;               // +0x10
    char m_ac14[0x188 - 0x14];
};
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005d3650;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005d3650;
// src: GUESS (confidence: low)
class Cells_005d3650
{
public:
    // src: GUESS (confidence: low) [0x005d3650]
    void Remove(const Position_005d3650* pPosition, const int iId);
    // src: GUESS (confidence: low)
    __forceinline Cell_005d3650& GetCell(unsigned int uiX, unsigned int uiY)
    {
        if (uiX < m_uiWidth && uiY < m_uiHeight)
            return m_akCells[m_uiWidth * uiY + uiX];
        return m_kNoCell;
    }
    char m_ac00[0x44];
    unsigned int m_uiWidth;      // +0x44
    unsigned int m_uiHeight;
    Cell_005d3650 m_akCells[0x8000];     // +0x4c
    Entries_005d3650 m_kEntries;     // +0xc4004c
    Cell_005d3650 m_kNoCell;         // +0xc40268
};

void Cells_005d3650::Remove(const Position_005d3650* pPosition, const int iId)
{
    if (pPosition->m_iX >= 0 && pPosition->m_iX < g_iMapWidth_005d3650 && pPosition->m_iY >= 0 && pPosition->m_iY < g_iMapHeight_005d3650)
    {
        Cell_005d3650& kCell = GetCell(pPosition->m_iX, pPosition->m_iY);
        int iKey = iId;
        Entry_005d3650* pEntry = m_kEntries.Get(iKey);
        if (pEntry->m_ucFlags & 0x20)
        {
            if (kCell.m_iFirstA == iId)
                kCell.m_iFirstA = pEntry->m_iNext;
            else
            {
                Entry_005d3650* pAt;
                for (int iAt = kCell.m_iFirstA; iAt != -1; iAt = pAt->m_iNext)
                {
                    iKey = iAt;
                    pAt = m_kEntries.Get(iKey);
                    if (pAt->m_iNext == iId)
                    {
                        pAt->m_iNext = pEntry->m_iNext;
                        break;
                    }
                }
            }
        }
        else
        {
            if (kCell.m_iFirstB == iId)
                kCell.m_iFirstB = pEntry->m_iNext;
            else
            {
                Entry_005d3650* pAt;
                for (int iAt = kCell.m_iFirstB; iAt != -1; iAt = pAt->m_iNext)
                {
                    iKey = iAt;
                    pAt = m_kEntries.Get(iKey);
                    if (pAt->m_iNext == iId)
                    {
                        pAt->m_iNext = pEntry->m_iNext;
                        break;
                    }
                }
            }
        }
        pEntry->Clear();
    }
}
