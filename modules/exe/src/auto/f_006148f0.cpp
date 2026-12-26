// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: Handle_0051dcf0 is declared noalias: the original's code shows the compiler knew that the call writes to
// nothing else.
// Turns a way around: its points in the other order, its two ends exchanged, and its marks at both ends written anew.
#include <algorithm>
#include <iterator>

struct Cell_00612ed0
{
    // src: GUESS (confidence: low)
    Cell_00612ed0(const Cell_00612ed0& o) : m_fA(o.m_fA), m_fB(o.m_fB) {}

    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
};

struct Row_00612ed0
{
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_bPart0 : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCells : 31;  // src: GUESS (confidence: low)
    unsigned int m_bPart8 : 1;  // src: GUESS (confidence: low)
    Cell_00612ed0 m_akCells[6];  // src: GUESS (confidence: low)
};

struct Grid_00612ed0
{
    char m_pad00[8];
    Row_00612ed0* m_pRows;  // src: GUESS (confidence: low)
};

// What the walker keeps of the list it goes through: its pool, and the first and last row.
struct Rows_006130e0
{
    Grid_00612ed0* m_pkGrid;  // src: GUESS (confidence: low)
    int m_i04;
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};

struct SlotPool_0051dcf0;
struct Handle_0051dcf0
{
    // src: GUESS (confidence: low) [0x0051dcf0]
    __declspec(noalias) Handle_0051dcf0(unsigned int uiId, SlotPool_0051dcf0** ppPool);
};

struct CellIterator_00612ed0
{
    // src: GUESS (confidence: low)
    typedef std::bidirectional_iterator_tag iterator_category;
    // src: GUESS (confidence: low)
    typedef Cell_00612ed0 value_type;
    // src: GUESS (confidence: low)
    typedef int difference_type;
    // src: GUESS (confidence: low)
    typedef Cell_00612ed0* pointer;
    // src: GUESS (confidence: low)
    typedef Cell_00612ed0& reference;

    // src: GUESS (confidence: low)
    CellIterator_00612ed0(Grid_00612ed0** ppGrid) : m_ppGrid(ppGrid), m_uiCells(0), m_iRow(0x0fffffff), m_iColumn(0) {}
    CellIterator_00612ed0() {}
    // src: GUESS (confidence: low)
    CellIterator_00612ed0(unsigned int uiId, Grid_00612ed0** ppGrid)
    {
        ((Handle_0051dcf0*)this)->Handle_0051dcf0::Handle_0051dcf0(uiId, (SlotPool_0051dcf0**)ppGrid);
    }

    Grid_00612ed0** m_ppGrid;  // src: GUESS (confidence: low)
    unsigned int m_uiCells;  // src: GUESS (confidence: low)
    unsigned int m_iRow;  // src: GUESS (confidence: low)
    unsigned int m_iColumn;  // src: GUESS (confidence: low)
};

// src: LIB [0x006130e0]
template <> void std::_Reverse<CellIterator_00612ed0>(CellIterator_00612ed0, CellIterator_00612ed0,
                                                      std::bidirectional_iterator_tag);

struct Way_006148f0 : public Rows_006130e0
{
    // src: GUESS (confidence: low)
    CellIterator_00612ed0 begin()
    {
        CellIterator_00612ed0 kResult;
        if (m_uiFirst == 0x0fffffff)
        {
            kResult.m_ppGrid = &m_pkGrid;
            kResult.m_iRow = m_uiFirst;
            kResult.m_iColumn = 0;
            kResult.m_uiCells = 0;
        }
        else
            ((Handle_0051dcf0*)&kResult)->Handle_0051dcf0::Handle_0051dcf0(m_uiFirst << 8,
                    (SlotPool_0051dcf0**)&m_pkGrid);
        return kResult;
    }
    // src: GUESS (confidence: low)
    CellIterator_00612ed0 end() { return CellIterator_00612ed0(&m_pkGrid); }

    int m_i10;
    unsigned short m_usFrom;  // src: GUESS (confidence: low)
    unsigned short m_usTo;  // src: GUESS (confidence: low)
    char m_ac18[0x20];
};

struct Handle_0051aca0
{
    // src: GUESS (confidence: low)
    Handle_0051aca0() : m_uiId(0x0fffffff), m_uiType(0) {}

    unsigned int m_uiId : 28;  // src: GUESS (confidence: low)
    unsigned int m_uiType : 3;  // src: GUESS (confidence: low)
    unsigned int m_bFlag : 1;  // src: GUESS (confidence: low)
};
class HandleSet_0051aca0
{
public:
    // src: GUESS (confidence: low) [0x0051aca0]
    Handle_0051aca0 Find(unsigned int uiId) const;
};
class IdList_0051ac10
{
public:
    // src: GUESS (confidence: low) [0x0051ac10]
    bool Remove(unsigned int uiId);
};

// The mark of a way in one of its two places: which way, and whether it starts there.
struct Mark_006148f0
{
    // src: GUESS (confidence: low)
    Mark_006148f0() {}
    // src: GUESS (confidence: low)
    Mark_006148f0(unsigned int uiWay, unsigned char uiKind, bool bStarts) : m_uiWay(uiWay), m_uiKind(uiKind),
        m_bStarts(bStarts) {}

    unsigned int m_uiWay : 28;  // src: GUESS (confidence: low)
    unsigned int m_bStarts : 1;  // src: GUESS (confidence: low)
    unsigned int m_uiKind : 2;  // src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // src: GUESS (confidence: low)
};
struct Place_006148f0
{
    // src: GUESS (confidence: low)
    void Add(Mark_006148f0 kMark)
    {
        m_akMarks[m_uiMarks] = kMark;
        ++m_uiMarks;
    }

    Mark_006148f0 m_akMarks[4];  // src: GUESS (confidence: low)
    unsigned int m_uiMarks : 31;  // src: GUESS (confidence: low)
    unsigned int m_bOther : 1;  // src: GUESS (confidence: low)
};

class Finder_00615790
{
public:
    // src: GUESS (confidence: low) [0x006148f0]
    void TurnAround(unsigned int uiWay);

    char m_ac00[0x9c];
    Place_006148f0* m_akPlaces;  // src: GUESS (confidence: low)
    char m_aca0[0x24];
    Way_006148f0* m_akWays;  // src: GUESS (confidence: low)
};

void Finder_00615790::TurnAround(unsigned int uiWay)
{
    Way_006148f0& kWay = m_akWays[uiWay];
    std::reverse(kWay.begin(), kWay.end());
    const unsigned short usTo = kWay.m_usTo;
    kWay.m_usTo = kWay.m_usFrom;
    kWay.m_usFrom = usTo;
    Place_006148f0& kTo = m_akPlaces[kWay.m_usTo];
    Place_006148f0& kFrom = m_akPlaces[kWay.m_usFrom];
    Handle_0051aca0 kOldTo = ((HandleSet_0051aca0&)kTo).Find(uiWay);
    Handle_0051aca0 kOldFrom = ((HandleSet_0051aca0&)kFrom).Find(uiWay);
    ((IdList_0051ac10&)kTo).Remove(uiWay);
    kTo.Add(Mark_006148f0(uiWay, ((Mark_006148f0&)kOldFrom).m_uiKind, true));
    ((IdList_0051ac10&)kFrom).Remove(uiWay);
    kFrom.Add(Mark_006148f0(uiWay, ((Mark_006148f0&)kOldTo).m_uiKind, false));
    kWay.begin();
}
