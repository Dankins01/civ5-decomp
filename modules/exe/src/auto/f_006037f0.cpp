// c5d-cflags: -/EHsc -/GL
// Takes a message that names a hex: refreshes what the entry on it plays, for every player. While events are held back it
// queues itself.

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
struct Call_006037f0
{
    HandlerSet_00603e40* m_pObject;               // src: GUESS (confidence: low)
    void (HandlerSet_00603e40::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_0064b6d0;
// src: GUESS (confidence: low)
class Commands_0064b6d0
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Block_0064b6d0* pSecond, const Block_0064b6d0* pFirst, int iKind);
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004e1310]
    void Refresh(const unsigned int& uiNode, const int& iPlayer);
};

class Owner_004e1fe0;
// src: GUESS (confidence: low) [0x00b562f8]
extern Owner_004e1fe0 g_kObject_00b562f8;

struct Entry_006037f0
{
    char m_ac000[0x6f0];
    unsigned int m_uiSound;  // +0x6f0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Index_005fd7c0
{
    // src: GUESS (confidence: low)
    bool IsValid() const { return m_us != 0x7fff; }
    unsigned short m_us;  // src: GUESS (confidence: low)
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
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x006037f0]
    void OnEvent_006037f0(int iMessage);
private:
    char m_ac00000[0x15c];
    Grid_005553e0 m_kMap;        // +0x0015c, src: GUESS (confidence: low)
    char m_ac0015d[0x23c - 0x15d];
    Entry_006037f0* m_pkEntries;  // +0x0023c, src: GUESS (confidence: low)
    char m_ac00240[0x83f38 - 0x240];
    Grid_005fc750 m_kIndices;    // +0x83f38, src: GUESS (confidence: low)
    char m_ac83f39[0x1624b4 - 0x83f39];
    Commands_0064b6d0 m_kQueue;  // +0x1624b4, src: GUESS (confidence: low)
    unsigned char m_ucFlags;     // +0x1624c4, src: GUESS (confidence: low)
};

void HandlerSet_00603e40::OnEvent_006037f0(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_006037f0 kCall;
        kCall.m_pfnMethod = &HandlerSet_00603e40::OnEvent_006037f0;
        kCall.m_pObject = this;
        m_kQueue.Add((const Block_0064b6d0*)iMessage, (const Block_0064b6d0*)&kCall, 0);
    }
    else
    {
        HexVector_004c0190 kHex = *(const HexVector_004c0190*)iMessage;
        if (m_kMap.IsHexInside(kHex))
        {
            Index_005fd7c0 kIndex = (Index_005fd7c0&)m_kIndices.AtHex(kHex);
            if (kIndex.IsValid())
                ((Owner_004dee60&)g_kObject_00b562f8).Refresh(m_pkEntries[kIndex.m_us].m_uiSound, -1);
        }
    }
}
