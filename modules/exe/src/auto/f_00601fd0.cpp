// c5d-cflags: -/EHsc -/GL
// Takes a message that ends the entry on a hex: gives back what the entry holds, and takes it off the hex. While events are
// held back it queues itself.

// src: GUESS (confidence: low)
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
struct Call_00601fd0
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
    // src: GUESS (confidence: low) [0x004dee60]
    void Remove(const unsigned int& uiNode);
};
// src: GUESS (confidence: low) [0x00b562f8]
extern Owner_004dee60 g_kOwner_00b562f8;
// src: GUESS (confidence: low)
class SlotPool_006e3a50
{
public:
    // src: GUESS (confidence: low) [0x005fc660]
    void Release(unsigned int uiSlot);
};
// src: GUESS (confidence: low)
class Grid_005fc6e0
{
public:
    // src: GUESS (confidence: low) [0x005fc6e0]
    void SetHex(const HexVector_004c0190& kHex, const short& kValue);
};
// src: GUESS (confidence: low)
struct Entry_00601fd0
{
    char m_ac000[0x34];
    int m_iSlot;             // +0x034, src: GUESS (confidence: low)
    char m_ac038[0x6f0 - 0x38];
    unsigned int m_uiSound;  // +0x6f0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00601fd0
{
    int m_i00;
    short m_sX;  // +0x04, src: GUESS (confidence: low)
    short m_sY;  // +0x06, src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low) [0x00601fd0]
    void OnEvent_00601fd0(int iMessage);
private:
    char m_ac00000[0x15c];
    Grid_005553e0 m_kMap;        // +0x0015c, src: GUESS (confidence: low)
    char m_ac0015d[0x1f8 - 0x15d];
    SlotPool_006e3a50 m_kSlots;  // +0x001f8, src: GUESS (confidence: low)
    char m_ac001f9[0x23c - 0x1f9];
    Entry_00601fd0* m_pkEntries;  // +0x0023c, src: GUESS (confidence: low)
    char m_ac00240[0x83f38 - 0x240];
    Grid_005fc750 m_kIndices;    // +0x83f38, src: GUESS (confidence: low)
    char m_ac83f39[0x1624b4 - 0x83f39];
    Commands_0064b6d0 m_kQueue;  // +0x1624b4, src: GUESS (confidence: low)
    unsigned char m_ucFlags;     // +0x1624c4, src: GUESS (confidence: low)
};

void HandlerSet_00603e40::OnEvent_00601fd0(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_00601fd0 kCall;
        kCall.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00601fd0;
        kCall.m_pObject = this;
        m_kQueue.Add((const Block_0064b6d0*)iMessage, (const Block_0064b6d0*)&kCall, 0);
    }
    else
    {
        const Message_00601fd0* pMessage = (const Message_00601fd0*)iMessage;
        HexVector_004c0190 kHex(pMessage->m_sX, pMessage->m_sY);
        if (m_kMap.IsHexInside(kHex))
        {
            Index_005fd7c0 kIndex = (Index_005fd7c0&)m_kIndices.AtHex(kHex);
            if (kIndex.IsValid())
            {
                Entry_00601fd0& kEntry = m_pkEntries[kIndex.m_us];
                if (kEntry.m_iSlot != -1)
                {
                    m_kSlots.Release(kEntry.m_iSlot);
                    kEntry.m_iSlot = -1;
                }
                g_kOwner_00b562f8.Remove(kEntry.m_uiSound);
                Index_005fd7c0 kNone;
            kNone.m_us = 0x7fff;
            ((Grid_005fc6e0&)m_kIndices).SetHex(kHex, (const short&)kNone);
            }
        }
    }
}
