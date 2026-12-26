// c5d-cflags: -/EHsc -/GL
// A farm was built: plans the fields around it, or only draws their edges when they were planned before.
#include "FrameAllocator_004c4620.h"

class FrameAllocator_00611cc0
{
public:
    // src: GUESS (confidence: low) [0x00611c00]
    FrameCommandPair16_004c4620* AllocPair();
};
class PairAllocator_00611cc0
{
public:
    // src: GUESS (confidence: low) [0x00611c60]
    FrameCommandPair16_004c4620* AllocPair();
};
// src: GUESS (confidence: low) [0x01894600]
struct TraceRing_00668db0
{
    struct Bank
    {
        volatile long m_offset;  // src: GUESS (confidence: low)
        char m_pad[0x7c];
        char m_data[0x400000];  // src: GUESS (confidence: low)
    } m_banks[2];  // src: GUESS (confidence: low)
    int m_active;  // src: GUESS (confidence: low)
    char m_pad800104[0x7c];
};
struct MessageHandlers_01893980
{
    int m_iRing;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

struct Hex_0060edb0
{
    // src: GUESS (confidence: low)
    Hex_0060edb0(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    Hex_0060edb0(const Hex_0060edb0& kOther) : m_iX(kOther.m_iX), m_iY(kOther.m_iY), m_iZ(kOther.m_iZ) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
struct HexVector_004c0190;
struct Grid_005553e0
{
    // src: GUESS (confidence: low) [0x005553e0]
    bool IsHexInside(const HexVector_004c0190& kHex) const;
};
struct HexMatrix_004c0190;
// src: GUESS (confidence: low) [0x00c166e0]
extern HexMatrix_004c0190 g_kHexMatrix_00c166e0;
// src: EXE [0x00967eac]
extern const char g_szFarm_00967eac[];
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szString);
};
// src: GUESS (confidence: low) [0x00a34418]
extern StringPool_004c61e0 g_kBuildNames_00a34418;

struct Entry_0060edb0
{
    int m_ai00[4];
    int m_iBuild;  // src: GUESS (confidence: low)
};
class Grid_0060edb0
{
public:
    // src: GUESS (confidence: low) [0x0060edb0]
    Entry_0060edb0& Get(const Hex_0060edb0& kHex) const;

    char m_ac00[0x100];
};
struct Rect_00611b00
{
    // src: GUESS (confidence: low)
    Rect_00611b00(const Rect_00611b00& kOther);

    float m_af[4];
};
// src: GUESS (confidence: low) [0x005fba00]
Rect_00611b00 GetBounds_005fba00(Hex_0060edb0 kHex);
class Outlines_00611a50
{
public:
    // src: GUESS (confidence: low) [0x00611a50]
    void BuildForHex(Hex_0060edb0 kHex);
    // src: GUESS (confidence: low) [0x00611b00]
    void BuildForRect(const Rect_00611b00& kRect, Hex_0060edb0 kHex);

    char m_ac00[0x40];
};
class Panel_00614630
{
public:
    // src: GUESS (confidence: low) [0x00615870]
    void Plan_00615870(const Rect_00611b00& kRect);
    // src: GUESS (confidence: low) [0x00614630]
    void Update();

    char m_ac00[0xc70 - 0x154];
};
struct Event_00611cc0
{
    int m_ai00[2];
    int m_iBuild;  // src: GUESS (confidence: low)
    int m_ai0c[3];
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    bool m_bVisible;  // src: GUESS (confidence: low)
};

class HandlerSet_004c91d0
{
public:
    // src: GUESS (confidence: low) [0x00611cc0]
    void OnEvent_00611cc0(int iArg);

private:
    char m_ac0000[0x154];
    Panel_00614630 m_kFields;  // src: GUESS (confidence: low)
    Outlines_00611a50 m_kOutlines;  // src: GUESS (confidence: low)
    Grid_0060edb0 m_kGrid;  // src: GUESS (confidence: low)
};

void HandlerSet_004c91d0::OnEvent_00611cc0(int iArg)
{
    const Event_00611cc0* pkEvent = (const Event_00611cc0*)iArg;
    const int iY = pkEvent->m_sY;
    const int iX = pkEvent->m_sX;
    Hex_0060edb0 kHex(iX, iY);
    if (pkEvent->m_bVisible && ((Grid_005553e0&)g_kHexMatrix_00c166e0).IsHexInside((const HexVector_004c0190&)kHex))
    {
        const int iBuild = pkEvent->m_iBuild;
        if (iBuild == g_kBuildNames_00a34418.Find(g_szFarm_00967eac) && iBuild != -1)
        {
            ((FrameAllocator_00611cc0*)&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iRing])->AllocPair();
            if (m_kGrid.Get(kHex).m_iBuild == -1)
            {
                const int iNew = pkEvent->m_iBuild;
                m_kGrid.Get(kHex).m_iBuild = iNew;
                Rect_00611b00 kBounds = GetBounds_005fba00(Hex_0060edb0(iX, iY));
                m_kFields.Plan_00615870(kBounds);
                m_kOutlines.BuildForRect(kBounds, Hex_0060edb0(iX, iY));
                m_kFields.Update();
            }
            else
            {
                m_kOutlines.BuildForHex(Hex_0060edb0(iX, iY));
            }
            FrameCommandPair16_004c4620* pkCommand = ((PairAllocator_00611cc0*)&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iRing])->AllocPair();
            pkCommand->m_sA = (short)iX;
            pkCommand->m_sB = (short)iY;
        }
    }
}
