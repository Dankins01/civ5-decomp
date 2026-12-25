// c5d-cflags: -/EHsc -/GL
// Takes what is placed on a hex away: out of the list it is in, out of the pool and out of the grid.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190 TransformInline(const HexVector_004c0190& v) const
    {
        return HexVector_004c0190(v.x * m[0][0] + v.y * m[1][0] + v.z * m[2][0] + m[3][0],
                                  v.x * m[0][1] + v.y * m[1][1] + v.z * m[2][1] + m[3][1], 0);
    }

    int m[4][4];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005ccc70;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005ccc70;
// src: GUESS (confidence: low)
class List_0065a4b0
{
public:
    // src: GUESS (confidence: low) [0x005ca8a0]
    void Remove(int* piIndex);
};
// src: GUESS (confidence: low) [0x00c36958]
extern List_0065a4b0 g_kList_0065a4b0;
// src: GUESS (confidence: low)
struct Instance_0065eb40
{
    // src: GUESS (confidence: low)
    __forceinline bool IsDeleted() const { return !m_bValid; }
    unsigned int m_uiNext;           // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;       // src: GUESS (confidence: low)
    char m_ac008[0x4a8];
};
// src: GUESS (confidence: low)
struct Instances_0065eb40
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int ui) const { return ui < m_uiSize && !m_pItems[ui].IsDeleted(); }
    Instance_0065eb40* m_pItems;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c37478]
extern Instances_0065eb40 g_kInstances_00c37478;
// src: GUESS (confidence: low)
struct Entry_0065eb40
{
    int m_ai00[3];
    unsigned int m_uiInstance;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct F65C4F0
{
    // src: GUESS (confidence: low) [0x0065c4f0]
    void freeNode(unsigned int uiIndex);
    unsigned int m_uiHead;     // src: GUESS (confidence: low)
    int m_iCount;              // src: GUESS (confidence: low)
    Entry_0065eb40* m_pEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_0065eb40
{
    unsigned short m_usEntry;  // src: GUESS (confidence: low)
    bool m_bUsed;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Grid_0065eb40
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 GetCell(HexVector_004c0190 kHex) const { return m_kToGrid.Transform(kHex); }
    HexMatrix_004c0190 m_kToGrid;        // src: GUESS (confidence: low)
    int m_ai40[23];
    Cell_0065eb40 m_aakCells[256][256];  // +0x9c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_0065ac70
{
public:
    // src: GUESS (confidence: low) [0x0065eb40]
    void Remove(HexVector_004c0190 kHex);
private:
    char m_ac000[0x22c];
    Grid_0065eb40 m_kGrid;  // +0x22c, src: GUESS (confidence: low)
    F65C4F0 m_kEntries;     // +0x402c8, src: GUESS (confidence: low)
};

void Layer_0065ac70::Remove(HexVector_004c0190 kHex)
{
    HexVector_004c0190 kCell = m_kGrid.GetCell(kHex);
    int iX = kCell.x + (kCell.y >> 1);
    if (iX >= 0 && iX < g_iMapWidth_005ccc70 && kCell.y >= 0 && kCell.y < g_iMapHeight_005ccc70)
    {
        Cell_0065eb40& kUsed = m_kGrid.m_aakCells[kCell.y][iX];
        if (kUsed.m_usEntry != 0xffff)
        {
            unsigned int uiEntry = kUsed.m_usEntry;
            Entry_0065eb40& kEntry = m_kEntries.m_pEntries[uiEntry];
            if (g_kInstances_00c37478.IsValid(kEntry.m_uiInstance))
                g_kList_0065a4b0.Remove((int*)&kEntry.m_uiInstance);
            m_kEntries.freeNode(uiEntry);
            kUsed.m_usEntry = 0xffff;
        }
    }
}
