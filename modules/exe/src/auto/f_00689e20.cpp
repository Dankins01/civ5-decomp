// c5d-cflags: -/EHsc -/GL
// Shows one half of the visible part of the map as a whole, and notes its corners.
#include "MessageHandlers.h"

struct Position_00689b50
{
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};

// Tells that a plot came into view or went out of it.
struct Change_00689e20
{
    // src: GUESS (confidence: low)
    Change_00689e20()
    {
        m_kPlace.m_sX = 0;
        m_kPlace.m_sY = 0;
    }

    Position_00689b50 m_kPlace;  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
};

struct Point_00689e20
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

enum { HANDLER_PLOT_SHOWN_00689e20 = 0x58 };

class Filter_00689b50
{
public:
    // src: GUESS (confidence: low) [0x00689b50]
    bool IsShown(Position_00689b50 kPlace);
};

// The set of plots in view; its functions are built elsewhere from std::set.
class PlotSet_0068b030
{
public:
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator() {}
        // src: GUESS (confidence: low)
        Iterator(const Iterator& kOther) : m_pNode(kOther.m_pNode) {}

        void* m_pNode;  // src: GUESS (confidence: low)
    };
    struct Range
    {
        Iterator m_itFirst;  // src: GUESS (confidence: low)
        Iterator m_itLast;  // src: GUESS (confidence: low)
    };
    struct Place
    {
        Iterator m_it;  // src: GUESS (confidence: low)
        bool m_bNew;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low) [0x006899a0]
    Place Insert(const Position_00689b50& kPlace);
    // src: GUESS (confidence: low) [0x00689500]
    Range EqualRange(const Position_00689b50& kPlace);
    // src: GUESS (confidence: low) [0x00497550]
    Iterator Erase(Iterator itFirst, Iterator itLast);

    int m_ai00[6];
};

struct Corners_00689e20
{
    Point_00689e20 m_ak[4];  // src: GUESS (confidence: low)
};

struct Bounds_00689e20
{
    Corners_00689e20 m_kFirst;  // src: GUESS (confidence: low)
    Corners_00689e20 m_kLast;  // src: GUESS (confidence: low)
};

class Plots_0068b030
{
public:
    // src: GUESS (confidence: low) [0x00689e20]
    void Show(const Bounds_00689e20& kBounds, int iPart);

private:
    // src: GUESS (confidence: low)
    __forceinline void Tell(Change_00689e20& kChange)
    {
        if (((Filter_00689b50*)this)->IsShown(kChange.m_kPlace))
        {
            const MessageHandler& kHandler =
                g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[HANDLER_PLOT_SHOWN_00689e20];
            kHandler.m_pfnHandle(&kChange, kHandler.m_pContext);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Add(Change_00689e20& kChange)
    {
        m_kPlots.Insert(kChange.m_kPlace);
        Tell(kChange);
    }

    int m_ai00[6];
    PlotSet_0068b030 m_kPlots;  // src: GUESS (confidence: low)
    Bounds_00689e20 m_kBounds;  // src: GUESS (confidence: low)
};

void Plots_0068b030::Show(const Bounds_00689e20& kBounds, int iPart)
{
    Change_00689e20 kChange;
    kChange.m_bShown = true;
    for (kChange.m_kPlace.m_sY = kBounds.m_kFirst.m_ak[iPart].m_iY; kChange.m_kPlace.m_sY < kBounds.m_kLast.m_ak[iPart].m_iY; ++kChange.m_kPlace.m_sY)
    {
        for (kChange.m_kPlace.m_sX = kBounds.m_kFirst.m_ak[iPart].m_iX; kChange.m_kPlace.m_sX < kBounds.m_kLast.m_ak[iPart].m_iX; ++kChange.m_kPlace.m_sX)
            Add(kChange);
    }
    m_kBounds.m_kFirst.m_ak[iPart] = kBounds.m_kFirst.m_ak[iPart];
    m_kBounds.m_kLast.m_ak[iPart] = kBounds.m_kLast.m_ak[iPart];
}
