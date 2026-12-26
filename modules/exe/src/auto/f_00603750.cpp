// c5d-cflags: -/EHsc -/GL
// Takes a message that names a hex and marks it to be drawn anew. While events are held back it queues itself.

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
class __single_inheritance HandlerSet_00603e40;
// src: GUESS (confidence: low)
struct Call_00603750
{
    // src: GUESS (confidence: low)
    HandlerSet_00603e40* m_pObject;
    // src: GUESS (confidence: low)
    void (HandlerSet_00603e40::*m_pfnMethod)(int);
};
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pSecond, const Block_0064b6d0* pFirst, int iKind);
    // src: GUESS (confidence: low)
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct Triple_005fe070;
// src: GUESS (confidence: low)
class TripleMarks_005fe070
{
public:
    // src: GUESS (confidence: low) [0x005fe070]
    void Mark(const Triple_005fe070& kHex, unsigned char ucKind);
};
// src: GUESS (confidence: low)
struct Index_005fd7c0
{
    // src: GUESS (confidence: low)
    bool IsValid() const { return m_us != 0x7fff; }
    // src: GUESS (confidence: low)
    unsigned short m_us;
};
// src: GUESS (confidence: low)
class Grid_005553e0
{
public:
    // src: GUESS (confidence: low) [0x005553e0]
    bool IsHexInside(const HexVector_004c0190& kHex) const;
};
// src: GUESS (confidence: low)
class Grid_005fc750
{
public:
    // src: GUESS (confidence: low) [0x005fc750]
    short& AtHex(const HexVector_004c0190& kHex);
};
// src: GUESS (confidence: low)
struct Message_00603750
{
    HexVector_004c0190 GetHex() const { return HexVector_004c0190(m_sX, m_sY); }
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
};
// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low)
    void OnEvent_00603750(int iMessage);
    // src: GUESS (confidence: low)
    char m_ac00000[0x15c];
    // src: GUESS (confidence: low)
    Grid_005553e0 m_kMap;
    // src: GUESS (confidence: low)
    char m_ac0015d[0x83f38 - 0x15d];
    // src: GUESS (confidence: low)
    Grid_005fc750 m_kIndices;
    // src: GUESS (confidence: low)
    char m_ac83f39[0x1624b4 - 0x83f39];
    // src: GUESS (confidence: low)
    Commands_0064b6d0 m_kQueue;
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
};

// src: GUESS (confidence: low) [0x00603750]
void HandlerSet_00603e40::OnEvent_00603750(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_00603750 kCall;
        kCall.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00603750;
        kCall.m_pObject = this;
        m_kQueue.Add((const Block_0064b6d0*)iMessage, (const Block_0064b6d0*)&kCall, 0);
    }
    else
    {
        const Message_00603750& kMessage = *(const Message_00603750*)iMessage;
        const HexVector_004c0190& kAt = kMessage.GetHex();
        HexVector_004c0190 kHex = kAt;
        if (m_kMap.IsHexInside(kHex))
        {
            Index_005fd7c0 kIndex = (Index_005fd7c0&)m_kIndices.AtHex(kHex);
            if (kIndex.IsValid())
                ((TripleMarks_005fe070*)this)->Mark((const Triple_005fe070&)kHex, 0x3d);
        }
    }
}
