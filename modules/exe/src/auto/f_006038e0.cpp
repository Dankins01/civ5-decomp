// c5d-cflags: -/EHsc -/GL
// Turns the mark on one plot on or off and refreshes that plot, later if changes are being held back.

// src: GUESS (confidence: low)
struct Hex_006038e0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_006038e0(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(int iA, int iB)
    {
        m_iA = iA;
        m_iB = iB;
        m_iC = -(iA + iB);
    }

    int m_iA;
    int m_iB;
    int m_iC;
};
// src: GUESS (confidence: low)
struct Plot_006038e0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_006038e0 GetHex() const { return Hex_006038e0(m_sA, m_sB); }
    // src: GUESS (confidence: low)
    __forceinline Plot_006038e0& operator=(const Plot_006038e0& k)
    {
        m_sA = k.m_sA;
        m_sB = k.m_sB;
        return *this;
    }

    short m_sA;
    short m_sB;
};
// src: GUESS (confidence: low)
struct Change_006038e0
{
    int m_i0;
    Plot_006038e0 m_kPlot;  // +0x04
};
// src: GUESS (confidence: low)
class View_006038e0;
// src: GUESS (confidence: low)
struct Handler_006038e0;
// src: GUESS (confidence: low)
class Queue_006038e0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Change_006038e0* pkItem, const Handler_006038e0& kHandler, int iPool);

    int m_ai0[4];
};
// src: GUESS (confidence: low)
class Region_006038e0
{
public:
    // src: GUESS (confidence: low) [0x005553e0]
    bool Contains(const Hex_006038e0& kHex) const;

    int m_ai00[39];
};
// src: GUESS (confidence: low)
class Marks_006038e0
{
public:
    // src: GUESS (confidence: low) [0x006038b0]
    int Take();
    // src: GUESS (confidence: low) [0x005fc660]
    void Release(unsigned int uiMark);

    int m_ai00[17];
};
// src: GUESS (confidence: low)
class Grid_006038e0
{
public:
    // src: GUESS (confidence: low) [0x005fc750]
    const unsigned short& Get(const Hex_006038e0& kHex) const;
};
// src: GUESS (confidence: low)
struct Index_006038e0
{
    // src: GUESS (confidence: low)
    __forceinline Index_006038e0(unsigned short usIndex) : m_usIndex(usIndex) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return m_usIndex != 0x7fff; }

    unsigned short m_usIndex;
};
// src: GUESS (confidence: low)
struct Record_006038e0
{
    char m_ac000[0x2c];
    Plot_006038e0 m_kPlot;  // +0x02c
    int m_i030;
    int m_iMark;            // +0x034
    char m_ac038[0x6f4 - 0x38];
};
// src: GUESS (confidence: low)
struct Frame_006038e0
{
    // src: GUESS (confidence: low) [0x005fcc60]
    Plot_006038e0* AddPlot();

    char m_ac000000[0x800180];
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iFrame_006038e0;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_006038e0 g_akFrames_006038e0[2];

// src: GUESS (confidence: low)
class View_006038e0
{
public:
    // src: GUESS (confidence: low) [0x006038e0]
    void SwitchMark(const Change_006038e0* pkItem);
    // src: GUESS (confidence: low) [0x005fe070]
    void Refresh(const Hex_006038e0& kHex, int iMode);

    char m_ac000000[0x15c];
    Region_006038e0 m_kRegion;     // +0x00015c
    Marks_006038e0 m_kMarks;       // +0x0001f8
    Record_006038e0* m_pkRecords;  // +0x00023c
    char m_ac000240[0x83f38 - 0x240];
    Grid_006038e0 m_kGrid;         // +0x083f38
    char m_ac083f39[0x1624b4 - 0x83f39];
    Queue_006038e0 m_kQueue;       // +0x1624b4
    unsigned int m_bHeld : 1;      // +0x1624c4
};
// src: GUESS (confidence: low)
struct Handler_006038e0
{
    // src: GUESS (confidence: low)
    __forceinline Handler_006038e0(View_006038e0* pkOwner, void (View_006038e0::*pfn)(const Change_006038e0*))
    {
        m_pfn = pfn;
        m_pkOwner = pkOwner;
    }

    View_006038e0* m_pkOwner;
    void (View_006038e0::*m_pfn)(const Change_006038e0*);
};

void View_006038e0::SwitchMark(const Change_006038e0* pkItem)
{
    if (m_bHeld)
    {
        m_kQueue.Add(pkItem, Handler_006038e0(this, &View_006038e0::SwitchMark), 0);
    }
    else
    {
        Hex_006038e0 kHex = pkItem->m_kPlot.GetHex();
        if (m_kRegion.Contains(kHex))
        {
            unsigned short usIndex = m_kGrid.Get(kHex);
            if (usIndex != 0x7fff)
            {
                Record_006038e0& kRecord = m_pkRecords[usIndex];
                if (kRecord.m_iMark != -1)
                {
                    m_kMarks.Release(kRecord.m_iMark);
                    kRecord.m_iMark = -1;
                }
                else
                {
                    kRecord.m_iMark = m_kMarks.Take();
                    *g_akFrames_006038e0[g_iFrame_006038e0].AddPlot() = pkItem->m_kPlot;
                }
                kHex.Set(kRecord.m_kPlot.m_sA, kRecord.m_kPlot.m_sB);
                Refresh(kHex, 61);
            }
        }
    }
}
