// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gives what is placed on a hex, or everything there is, another colour and has it drawn again; puts the change off
// while the layer is busy.
// src: GUESS (confidence: low)
struct HexVector_0065f0a0
{
    // src: GUESS (confidence: low)
    HexVector_0065f0a0() {}
    // src: GUESS (confidence: low)
    HexVector_0065f0a0(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_0065f0a0(const HexVector_0065f0a0& o) : x(o.x), y(o.y), z(o.z) {}
    int x;
    int y;
    int z;
};
// src: GUESS (confidence: low)
struct HexMatrix_0065f0a0
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_0065f0a0 Transform(const HexVector_0065f0a0& v) const;
    float m_af[4][4];
};
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_0065f0a0;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_0065f0a0;
// src: GUESS (confidence: low)
struct Handle_0065f0a0
{
    // src: GUESS (confidence: low)
    __forceinline Handle_0065f0a0(unsigned int ui) : m_ui(ui) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_0065f0a0(const Handle_0065f0a0& k) : m_ui(k.m_ui) {}
    unsigned int m_ui;
};
// src: GUESS (confidence: low)
struct Look_0065f0a0
{
    // src: GUESS (confidence: low)
    __forceinline Look_0065f0a0(unsigned char ucColour, unsigned char ucShape) { m_ucColour = ucColour; m_ucShape = ucShape; }
    unsigned char m_ucColour : 2;
    unsigned char m_ucShape : 6;
};
// src: GUESS (confidence: low)
class World_0065f0a0
{
public:
    // src: GUESS (confidence: low) [0x005ca1d0]
    void Update(Handle_0065f0a0 kHandle, const Look_0065f0a0& kLook);
};
// src: GUESS (confidence: low) [0x00c36958]
extern World_0065f0a0 g_kWorld_0065f0a0;
// src: GUESS (confidence: low)
struct Instance_0065f0a0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsDeleted() const { return !m_bValid; }
    unsigned int m_uiNext;
    unsigned int m_uiPrevious : 31;
    unsigned int m_bValid : 1;
    char m_ac008[0x4a8];
};
// src: GUESS (confidence: low)
struct Instances_0065f0a0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int ui) const { return ui < m_uiSize && !m_pItems[ui].IsDeleted(); }
    Instance_0065f0a0* m_pItems;
    unsigned int m_uiSize;
};
// src: GUESS (confidence: low) [0x00c37478]
extern Instances_0065f0a0 g_kInstances_0065f0a0;
// src: GUESS (confidence: low)
struct Entry_0065f0a0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsDeleted() const { return m_bDeleted; }
    unsigned int m_uiNext;
    unsigned char m_ucColour;
    unsigned char m_ucShape;
    unsigned int m_uiPrevious : 8;
    unsigned int m_bDeleted : 1;
    unsigned int m_uiInstance;
};
// src: GUESS (confidence: low)
struct Entries_0065f0a0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int ui) const { return ui < m_uiSize && !m_pEntries[ui].IsDeleted(); }
    unsigned int m_uiHead;
    int m_iCount;
    Entry_0065f0a0* m_pEntries;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
// src: GUESS (confidence: low)
struct Cell_0065f0a0
{
    unsigned short m_usEntry;
    bool m_bUsed;
};
// src: GUESS (confidence: low)
struct Grid_0065f0a0
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_0065f0a0 GetCell(HexVector_0065f0a0 kHex) const { return m_kToGrid.Transform(kHex); }
    HexMatrix_0065f0a0 m_kToGrid;
    int m_ai40[23];
    Cell_0065f0a0 m_aakCells[256][256];
};
// src: GUESS (confidence: low)
struct Change_0065f0a0
{
    int m_i00;
    short m_sX;
    short m_sY;
    unsigned char m_ucColour;
    unsigned char m_ucAll;
};
// src: GUESS (confidence: low)
struct Handler_0065f0a0;
// src: GUESS (confidence: low)
class Queue_0065f0a0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Change_0065f0a0* pkChange, const Handler_0065f0a0& kHandler, int i);
    int m_ai[4];
};
// src: GUESS (confidence: low)
class Layer_0065f0a0
{
public:
    // src: GUESS (confidence: low) [0x0065f0a0]
    void OnColour(const Change_0065f0a0* pkChange);
    char m_ac000[0x22c];
    Grid_0065f0a0 m_kGrid;
    Entries_0065f0a0 m_kEntries;
    Queue_0065f0a0 m_kLater;
    unsigned int m_bBusy : 1;
};
// src: GUESS (confidence: low)
struct Handler_0065f0a0
{
    // src: GUESS (confidence: low)
    __forceinline Handler_0065f0a0(Layer_0065f0a0* pkObject, void (Layer_0065f0a0::*pfnCall)(const Change_0065f0a0*)) { m_pfnCall = pfnCall; m_pkObject = pkObject; }
    Layer_0065f0a0* m_pkObject;
    // src: GUESS (confidence: low)
    void (Layer_0065f0a0::*m_pfnCall)(const Change_0065f0a0*);
};
// src: GUESS (confidence: low)
void Layer_0065f0a0::OnColour(const Change_0065f0a0* pkChange)
{
    HexVector_0065f0a0 kCell = m_kGrid.GetCell(HexVector_0065f0a0(pkChange->m_sX, pkChange->m_sY));
    int iX = kCell.x + (kCell.y >> 1);
    if (!(iX >= 0 && iX < g_iMapWidth_0065f0a0 && kCell.y >= 0 && kCell.y < g_iMapHeight_0065f0a0) && !pkChange->m_ucAll)
        return;
    const unsigned short usEntry = m_kGrid.m_aakCells[kCell.y][iX].m_usEntry;
    if (usEntry == 0xffff && !pkChange->m_ucAll)
        return;
    if (m_bBusy)
    {
        m_kLater.Add(pkChange, Handler_0065f0a0(this, &Layer_0065f0a0::OnColour), 0);
        return;
    }
    const unsigned char ucColour = pkChange->m_ucColour;
    const bool bAll = pkChange->m_ucAll != 0;
    unsigned int uiEntry = bAll ? 0 : usEntry;
    const unsigned int uiEnd = bAll ? m_kEntries.m_uiSize : uiEntry + 1;
    for (; uiEntry < uiEnd; ++uiEntry)
    {
        if (m_kEntries.IsValid(uiEntry))
        {
            Entry_0065f0a0& kEntry = m_kEntries.m_pEntries[uiEntry];
            kEntry.m_ucColour = ucColour;
            if (g_kInstances_0065f0a0.IsValid(kEntry.m_uiInstance))
                g_kWorld_0065f0a0.Update(kEntry.m_uiInstance, Look_0065f0a0(ucColour, kEntry.m_ucShape));
        }
    }
}
