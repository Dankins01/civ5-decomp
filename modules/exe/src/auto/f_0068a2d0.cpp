// c5d-cflags: -/EHsc -/GL
// Takes in how one half of the visible part of the map moved: the plots that went out of view are taken out of the set, the
// ones that came in are added, side by side.
#include "MessageHandlers.h"

struct Position_00689b50
{
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};

// Tells that a plot came into view or went out of it.
struct Change_0068a2d0
{
    // src: GUESS (confidence: low)
    Change_0068a2d0()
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

enum { HANDLER_PLOT_SHOWN_0068a2d0 = 0x58 };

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

class Plots_0068b030
{
public:
    // src: GUESS (confidence: low) [0x0068a2d0]
    void Move(const Point_00689e20& kOldFirst, const Point_00689e20& kOldLast, const Point_00689e20& kFirst,
              const Point_00689e20& kLast);

private:
    // src: GUESS (confidence: low)
    __forceinline void Tell(Change_0068a2d0& kChange)
    {
        if (((Filter_00689b50*)this)->IsShown(kChange.m_kPlace))
        {
            const MessageHandler& kHandler =
                g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[HANDLER_PLOT_SHOWN_0068a2d0];
            kHandler.m_pfnHandle(&kChange, kHandler.m_pContext);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Add(Change_0068a2d0& kChange)
    {
        m_kPlots.Insert(kChange.m_kPlace);
        Tell(kChange);
    }
    // src: GUESS (confidence: low)
    __forceinline void Remove(Change_0068a2d0& kChange)
    {
        PlotSet_0068b030::Range kRange = m_kPlots.EqualRange(kChange.m_kPlace);
        m_kPlots.Erase(kRange.m_itFirst, kRange.m_itLast);
        Tell(kChange);
    }

    int m_ai00[6];
    PlotSet_0068b030 m_kPlots;  // src: GUESS (confidence: low)
};

void Plots_0068b030::Move(const Point_00689e20& kOldFirst, const Point_00689e20& kOldLast, const Point_00689e20& kFirst,
                          const Point_00689e20& kLast)
{
    Change_0068a2d0 kChange;
    if (kOldLast.m_iY > kLast.m_iY)
    {
        kChange.m_bShown = false;
        for (kChange.m_kPlace.m_sY = kLast.m_iY; kChange.m_kPlace.m_sY < kOldLast.m_iY; ++kChange.m_kPlace.m_sY)
        {
            for (kChange.m_kPlace.m_sX = kOldFirst.m_iX; kChange.m_kPlace.m_sX < kOldLast.m_iX; ++kChange.m_kPlace.m_sX)
                Remove(kChange);
        }
    }
    else if (kOldLast.m_iY < kLast.m_iY)
    {
        kChange.m_bShown = true;
        for (kChange.m_kPlace.m_sY = kOldLast.m_iY; kChange.m_kPlace.m_sY < kLast.m_iY; ++kChange.m_kPlace.m_sY)
        {
            for (kChange.m_kPlace.m_sX = kFirst.m_iX; kChange.m_kPlace.m_sX < kLast.m_iX; ++kChange.m_kPlace.m_sX)
                Add(kChange);
        }
    }
    if (kOldFirst.m_iY > kFirst.m_iY)
    {
        kChange.m_bShown = true;
        for (kChange.m_kPlace.m_sY = kFirst.m_iY; kChange.m_kPlace.m_sY < kOldFirst.m_iY; ++kChange.m_kPlace.m_sY)
        {
            for (kChange.m_kPlace.m_sX = kFirst.m_iX; kChange.m_kPlace.m_sX < kLast.m_iX; ++kChange.m_kPlace.m_sX)
                Add(kChange);
        }
    }
    else if (kOldFirst.m_iY < kFirst.m_iY)
    {
        kChange.m_bShown = false;
        for (kChange.m_kPlace.m_sY = kOldFirst.m_iY; kChange.m_kPlace.m_sY < kFirst.m_iY; ++kChange.m_kPlace.m_sY)
        {
            for (kChange.m_kPlace.m_sX = kOldFirst.m_iX; kChange.m_kPlace.m_sX < kOldLast.m_iX; ++kChange.m_kPlace.m_sX)
                Remove(kChange);
        }
    }
    if (kOldFirst.m_iX > kFirst.m_iX)
    {
        kChange.m_bShown = true;
        for (kChange.m_kPlace.m_sX = kFirst.m_iX; kChange.m_kPlace.m_sX < kOldFirst.m_iX; ++kChange.m_kPlace.m_sX)
        {
            for (kChange.m_kPlace.m_sY = kFirst.m_iY; kChange.m_kPlace.m_sY < kLast.m_iY; ++kChange.m_kPlace.m_sY)
                Add(kChange);
        }
    }
    else if (kOldFirst.m_iX < kFirst.m_iX)
    {
        kChange.m_bShown = false;
        for (kChange.m_kPlace.m_sX = kOldFirst.m_iX; kChange.m_kPlace.m_sX < kFirst.m_iX; ++kChange.m_kPlace.m_sX)
        {
            for (kChange.m_kPlace.m_sY = kOldFirst.m_iY; kChange.m_kPlace.m_sY < kOldLast.m_iY; ++kChange.m_kPlace.m_sY)
                Remove(kChange);
        }
    }
    if (kOldLast.m_iX > kLast.m_iX)
    {
        kChange.m_bShown = false;
        for (kChange.m_kPlace.m_sX = kLast.m_iX; kChange.m_kPlace.m_sX < kOldLast.m_iX; ++kChange.m_kPlace.m_sX)
        {
            for (kChange.m_kPlace.m_sY = kOldFirst.m_iY; kChange.m_kPlace.m_sY < kOldLast.m_iY; ++kChange.m_kPlace.m_sY)
                Remove(kChange);
        }
    }
    else if (kOldLast.m_iX < kLast.m_iX)
    {
        kChange.m_bShown = true;
        for (kChange.m_kPlace.m_sX = kOldLast.m_iX; kChange.m_kPlace.m_sX < kLast.m_iX; ++kChange.m_kPlace.m_sX)
        {
            for (kChange.m_kPlace.m_sY = kFirst.m_iY; kChange.m_kPlace.m_sY < kLast.m_iY; ++kChange.m_kPlace.m_sY)
                Add(kChange);
        }
    }
}
