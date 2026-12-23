// c5d-cflags: -/EHsc -/GL
// Changes the look of the improvement on one plot and refreshes that plot, later if changes are being held back.

// src: GUESS (confidence: low)
struct Hex_00602370
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00602370(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_00602370(const Hex_00602370& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;
    int m_iB;
    int m_iC;
};
// src: GUESS (confidence: low)
struct Coord_00602370
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00602370() {}
    // src: GUESS (confidence: low)
    __forceinline Coord_00602370(const Coord_00602370& kOther) : m_iX(kOther.m_iX), m_iY(kOther.m_iY) {}
    int m_iX;
    int m_iY;
};
// src: GUESS (confidence: low)
struct Change_00602370
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00602370 GetHex() const { return Hex_00602370(m_sA, m_sB); }
    int m_i0;
    short m_sA;                  // +0x04
    short m_sB;                  // +0x06
    int m_iValue;                // +0x08
};
// src: GUESS (confidence: low)
class View_00602370;
// src: GUESS (confidence: low)
struct Handler_00602370;
// src: GUESS (confidence: low)
class Queue_00602370
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Change_00602370* pItem, const Handler_00602370& kHandler, int iPool);
    int m_ai0[4];
};
// src: GUESS (confidence: low)
struct Index_00602370
{
    // src: GUESS (confidence: low)
    __forceinline Index_00602370(unsigned short usIndex) : m_usIndex(usIndex) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return m_usIndex != 0x7fff; }
    unsigned short m_usIndex;
};
// src: GUESS (confidence: low)
class Grid_00602370
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_00602370 Apply(const Hex_00602370& kHex) const;
    // src: GUESS (confidence: low) [0x004c0480]
    Coord_00602370 WrapCoord(int iX, int iY) const;
    // src: GUESS (confidence: low)
    __forceinline Hex_00602370 Move(const Hex_00602370& kHex) const { return Apply(Hex_00602370(kHex)); }
    // src: GUESS (confidence: low)
    __forceinline const unsigned short& Get(int iX, int iY) const
    {
        Coord_00602370 kAt;
        kAt = WrapCoord(iX, iY);
        return m_ausRecords[kAt.m_iY * 255 + kAt.m_iX];
    }
    int m_ai00[0x28];
    unsigned short m_ausRecords[255 * 255]; // +0xa0
};
// src: GUESS (confidence: low)
struct Record_00602370
{
    char m_ac000[0x1c];
    int m_iValue;                // +0x01c
    char m_ac020[0x2c - 0x20];
    short m_sA;                  // +0x02c
    short m_sB;                  // +0x02e
    char m_ac030[0x6f4 - 0x30];
};
// src: GUESS (confidence: low)
class View_00602370
{
public:
    // src: GUESS (confidence: low) [0x00602370]
    void Change(const Change_00602370* pItem);
    // src: GUESS (confidence: low) [0x005fe070]
    void Refresh(const Hex_00602370& kHex, int iMode);
    // src: GUESS (confidence: low)
    __forceinline Grid_00602370* GetGrid() { return &m_kGrid; }
    char m_ac000000[0x1f0];
    int m_iWidth;                // +0x0001f0
    int m_iHeight;               // +0x0001f4
    char m_ac0001f8[0x23c - 0x1f8];
    Record_00602370* m_pRecords;       // +0x00023c
    char m_ac000240[0x83f38 - 0x240];
    Grid_00602370 m_kGrid;             // +0x083f38
    char m_ac1[0x1624b4 - 0x83f38 - sizeof(Grid_00602370)];
    Queue_00602370 m_kQueue;           // +0x1624b4
    unsigned int m_bHeld : 1;    // +0x1624c4
};
// src: GUESS (confidence: low)
struct Handler_00602370
{
    // src: GUESS (confidence: low)
    __forceinline Handler_00602370(View_00602370* pOwner, void (View_00602370::*pfn)(const Change_00602370*))
    {
        m_pfn = pfn;
        m_pOwner = pOwner;
    }
    View_00602370* m_pOwner;
    void (View_00602370::*m_pfn)(const Change_00602370*);
};

void View_00602370::Change(const Change_00602370* pItem)
{
    if (m_bHeld)
    {
        m_kQueue.Add(pItem, Handler_00602370(this, &View_00602370::Change), 0);
        return;
    }
    Hex_00602370 kMoved = GetGrid()->Move(pItem->GetHex());
    Grid_00602370* pGrid = GetGrid();
    int iX = kMoved.m_iA + (kMoved.m_iB >> 1);
    int iY = kMoved.m_iB;
    if (iX >= 0 && iX < m_iWidth && iY >= 0 && iY < m_iHeight)
    {
        Index_00602370 kRecord(pGrid->Get(iX, iY));
        if (kRecord.IsValid())
        {
            Record_00602370* pRecord = &m_pRecords[kRecord.m_usIndex];
            pRecord->m_iValue = pItem->m_iValue;
            Refresh(Hex_00602370(pRecord->m_sA, pRecord->m_sB), 5);
        }
    }
}
