// c5d-cflags: -/EHsc -/GL
// Takes a message about a unit on a hex: notes its new state in the hex's entry and has the effects follow. While events are
// held back it queues itself.
struct HexVector_004c0190
{
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
class __single_inheritance HandlerSet_00603e40;
struct Handler_006032e0
{
    typedef void (HandlerSet_00603e40::*Callback)(int);
    // src: GUESS (confidence: low)
    Handler_006032e0(HandlerSet_00603e40* pkObject, Callback pfnCallback) { m_pfnCallback = pfnCallback; m_pkObject = pkObject; }
    HandlerSet_00603e40* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
struct Block_005e20b0;
struct Vector4_005e20b0;
class CommandBuffer_005e20b0
{
public:
    // src: GUESS (confidence: low) [0x005e20b0]
    void Add(const Block_005e20b0& kBlock, const Vector4_005e20b0& kVector, int iKind);
    int m_ai00[4];
};
struct Effect_006032e0
{
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    float m_fFrom;  // src: GUESS (confidence: low)
    float m_fTo;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
class Owner_004e1fe0
{
public:
    // src: GUESS (confidence: low) [0x004e0a40]
    void SetEffect_006032e0(const unsigned int& uiNode, const Effect_006032e0& kEffect);
};
// src: GUESS (confidence: low) [0x00b562f8]
extern Owner_004e1fe0 g_kObject_00b562f8;
struct Entry_006032e0
{
    char m_ac000[0x630];
    int m_aiUnits[20];         // +0x630, src: GUESS (confidence: low)
    char m_acStates[20];       // +0x680, src: GUESS (confidence: low)
    unsigned char m_ucUnits;   // +0x694, src: GUESS (confidence: low)
    char m_ac695[0x6f0 - 0x695];
    unsigned int m_uiSound;    // +0x6f0, src: GUESS (confidence: low)
};
struct Index_005fd7c0
{
    // src: GUESS (confidence: low)
    bool IsValid() const { return m_us != 0x7fff; }
    unsigned short m_us;  // src: GUESS (confidence: low)
};
class Grid_005553e0
{
public:
    // src: GUESS (confidence: low) [0x005553e0]
    bool IsHexInside(const HexVector_004c0190& kHex) const;
};
class Grid_005fc750
{
public:
    // src: GUESS (confidence: low) [0x005fc750]
    short& AtHex(const HexVector_004c0190& kHex);
};
struct Message_006032e0
{
    int m_iUnknown;
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_iUnknownB;
    // src: GUESS (confidence: low)
    __forceinline short GetX() const { return m_sX; }
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x006032e0]
    void OnEvent_006032e0(int iMessage);
private:
    char m_ac00000[0x15c];
    Grid_005553e0 m_kMap;        // +0x0015c, src: GUESS (confidence: low)
    char m_ac0015d[0x23c - 0x15d];
    Entry_006032e0* m_pkEntries;  // +0x0023c, src: GUESS (confidence: low)
    char m_ac00240[0x83f38 - 0x240];
    Grid_005fc750 m_kIndices;    // +0x83f38, src: GUESS (confidence: low)
    char m_ac83f39[0x1624b4 - 0x83f39];
    CommandBuffer_005e20b0 m_kQueue;  // +0x1624b4, src: GUESS (confidence: low)
    unsigned char m_ucFlags;     // +0x1624c4, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006032e0]
void HandlerSet_00603e40::OnEvent_006032e0(int iMessage)
{
    if (m_ucFlags & 1)
    {
        m_kQueue.Add(*(const Block_005e20b0*)iMessage,
                     (const Vector4_005e20b0&)Handler_006032e0(this, &HandlerSet_00603e40::OnEvent_006032e0), 0);
    }
    else
    {
        const Message_006032e0* pkMessage = (const Message_006032e0*)iMessage;
        HexVector_004c0190 kHex(pkMessage->GetX(), pkMessage->m_sY);
        if (m_kMap.IsHexInside(kHex))
        {
            Index_005fd7c0 kIndex = (Index_005fd7c0&)m_kIndices.AtHex(kHex);
            if (kIndex.IsValid())
            {
                Entry_006032e0& kEntry = m_pkEntries[kIndex.m_us];
                const unsigned int uiUnits = kEntry.m_ucUnits;
                unsigned int ui = 0;
                for (; ui < uiUnits; ++ui)
                {
                    if (kEntry.m_aiUnits[ui] == pkMessage->m_iUnit)
                        break;
                }
                if (ui < uiUnits)
                    kEntry.m_acStates[ui] = (char)pkMessage->m_iState;
                Effect_006032e0 kEffect;
                kEffect.m_iUnit = pkMessage->m_iUnit;
                kEffect.m_iState = pkMessage->m_iState;
                kEffect.m_fTo = 1.0f;
                kEffect.m_iValue = pkMessage->m_iValue;
                kEffect.m_fFrom = 0.0f;
                g_kObject_00b562f8.SetEffect_006032e0(kEntry.m_uiSound, kEffect);
            }
        }
    }
}
