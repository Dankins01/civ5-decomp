// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Tells the engine about a plot for the unit that the panel shows: where it is, and whether the unit can act there.
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low)
struct Hex_00669b40
{
    int m_iA;
    int m_iB;
    int m_iC;
};
// src: GUESS (confidence: low)
struct Position_00669b40
{
    // src: GUESS (confidence: low)
    __forceinline Position_00669b40() { m_iY = 0; m_iX = 0; }
    int m_iX;
    int m_iY;
};
// src: GUESS (confidence: low)
class Grid_00669b40
{
public:
    // src: GUESS (confidence: low) [0x004c03f0]
    Hex_00669b40 FromPosition(int iX, int iY) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Grid_00669b40 g_kGrid_00669b40;

// src: GUESS (confidence: low)
struct PlotRecord_00669b40
{
    Hex_00669b40 m_kHex;
    int m_ai0c[4];
    bool m_bAllowed;  // +0x1c
};
// src: GUESS (confidence: low)
class TraceRing_00669b40
{
public:
    // src: GUESS (confidence: low) [0x006662d0]
    PlotRecord_00669b40* NewPlotRecord();
    char m_ac[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00669b40 g_akRings_00669b40[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00669b40;

// src: GUESS (confidence: low)
class Plot_00669b40
{
public:
#define V_00669b40(n) virtual void __stdcall v##n();
    V_00669b40(00) V_00669b40(01) V_00669b40(02) V_00669b40(03) V_00669b40(04) V_00669b40(05) V_00669b40(06) V_00669b40(07)
    V_00669b40(08) V_00669b40(09) V_00669b40(10) V_00669b40(11) V_00669b40(12) V_00669b40(13) V_00669b40(14)
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);
};
// src: GUESS (confidence: low)
class Unit_00669b40
{
public:
    V_00669b40(00)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    V_00669b40(02) V_00669b40(03) V_00669b40(04) V_00669b40(05) V_00669b40(06) V_00669b40(07) V_00669b40(08)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetKind();
};
// src: GUESS (confidence: low)
class Player_00669b40
{
public:
    V_00669b40(00)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    V_00669b40(02) V_00669b40(03) V_00669b40(04) V_00669b40(05) V_00669b40(06) V_00669b40(07) V_00669b40(08) V_00669b40(09)
    V_00669b40(10) V_00669b40(11) V_00669b40(12) V_00669b40(13) V_00669b40(14) V_00669b40(15) V_00669b40(16) V_00669b40(17)
    V_00669b40(18) V_00669b40(19) V_00669b40(20) V_00669b40(21) V_00669b40(22) V_00669b40(23) V_00669b40(24) V_00669b40(25)
    V_00669b40(26) V_00669b40(27) V_00669b40(28) V_00669b40(29) V_00669b40(30) V_00669b40(31) V_00669b40(32) V_00669b40(33)
    V_00669b40(34) V_00669b40(35) V_00669b40(36) V_00669b40(37) V_00669b40(38)
    // src: GUESS (confidence: low)
    virtual Unit_00669b40* __stdcall GetUnit(int iUnit);
#undef V_00669b40
};

// src: GUESS (confidence: low)
class Panel_00669b40
{
public:
    // src: GUESS (confidence: low) [0x00669b40]
    void ShowPlot(Plot_00669b40* pPlot);
    // src: GUESS (confidence: low) [0x00667800]
    bool CanDoAt(Plot_00669b40* pPlot);

    char m_ac000[0x230];
    int m_iUnit;
};

void Panel_00669b40::ShowPlot(Plot_00669b40* pPlot)
{
    if (pPlot == 0)
        return;
    GameObject_0042c640* pGame = CreateHandle_0042c640().Detach();
    Player_00669b40* pPlayer = (Player_00669b40*)CreateHandle_0040c140(pGame->GetValue0C()).Detach();
    if (pPlayer)
    {
        Unit_00669b40* pUnit = pPlayer->GetUnit(m_iUnit);
        if (pUnit)
        {
            Position_00669b40 kPosition;
            pPlot->GetPosition(&kPosition.m_iX, &kPosition.m_iY);
            pUnit->GetKind();
            Hex_00669b40 kHex = g_kGrid_00669b40.FromPosition(kPosition.m_iX, kPosition.m_iY);
            // c5d-review: __restrict stands in for whatever told the compiler that the new record does not overlap the hex on
            // the stack; without it each part of the hex is only read after the one before it is stored.
            PlotRecord_00669b40* __restrict pRecord = g_akRings_00669b40[g_iCurrent_00669b40].NewPlotRecord();
            pRecord->m_kHex = kHex;
            pRecord->m_bAllowed = CanDoAt(pPlot);
            pUnit->Release();
        }
        pPlayer->Release();
    }
    pGame->Release();
}
