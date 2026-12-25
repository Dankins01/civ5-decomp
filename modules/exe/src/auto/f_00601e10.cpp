// c5d-cflags: -/GL
// Marks the entry at a message's map position as changed. Without an entry there, the message is handled as a new one.
// While messages are being held back, the call is queued.
// src: GUESS (confidence: medium)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    // src: GUESS (confidence: medium)
    int x;
    // src: GUESS (confidence: medium)
    int y;
    // src: GUESS (confidence: medium)
    int z;
};

// src: GUESS (confidence: medium)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    // src: GUESS (confidence: medium)
    int m[4][4];
};

// src: GUESS (confidence: medium)
struct Coord_004b68e0
{
    Coord_004b68e0() {}
    Coord_004b68e0(int x, int y) : m_x(x), m_y(y) {}
    Coord_004b68e0(const Coord_004b68e0& o) : m_x(o.m_x), m_y(o.m_y) {}

    // src: GUESS (confidence: medium)
    int m_x;
    // src: GUESS (confidence: medium)
    int m_y;
};

// src: GUESS (confidence: medium)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0480]
    Coord_004b68e0 WrapCoord(int x, int y) const;

    // src: GUESS (confidence: medium)
    Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }

    // src: GUESS (confidence: low)
    int m_pad40[0x15];
    // src: GUESS (confidence: medium)
    int m_iWidth;
    // src: GUESS (confidence: medium)
    int m_iHeight;
    // src: GUESS (confidence: medium)
    bool m_bWrapX;
};

// src: GUESS (confidence: low)
struct Entry_00601e10
{
    char m_ac000[0x1c];   // src: GUESS (confidence: low)
    int m_i01c;           // src: GUESS (confidence: low)
    int m_i020;           // src: GUESS (confidence: low)
    int m_i024;           // src: GUESS (confidence: low)
    int m_i028;           // src: GUESS (confidence: low)
    short m_sX;           // src: GUESS (confidence: low)
    short m_sY;           // src: GUESS (confidence: low)
    char m_ac030[0x502];  // src: GUESS (confidence: low)
    bool m_b532;          // src: GUESS (confidence: low)
    char m_ac533[0x1c1];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Index_005fd7c0
{
    // src: GUESS (confidence: low)
    unsigned short m_us;
    // src: GUESS (confidence: low)
    bool IsValid() const { return m_us != 0x7fff; }
};

// src: GUESS (confidence: low)
class IndexGrid_005fd7c0 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline const Index_005fd7c0& IndexAt(int x, int y) const
    {
        Coord_004b68e0 kPos;
        kPos = WrapCoord(x, y);
        return m_ausIndices[kPos.m_y * 255 + kPos.m_x];
    }

    // src: GUESS (confidence: low)
    Index_005fd7c0 m_ausIndices[255 * 255];
};

// src: GUESS (confidence: low)
class MessageBase_00601f70
{
    int m_0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageBody_00601f70
{
public:
    int m_ai00[2];       // src: GUESS (confidence: low)
    int m_i08;           // src: GUESS (confidence: low)
    int m_i0c;           // src: GUESS (confidence: low)
    int m_i10;           // src: GUESS (confidence: low)
    int m_ai14[3];       // src: GUESS (confidence: low)
    short m_sX;          // src: GUESS (confidence: low)
    short m_sY;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_00601f70 : public MessageBase_00601f70, public MessageBody_00601f70
{
};

// src: GUESS (confidence: low)
struct Call_00601f70;
// src: GUESS (confidence: low)
class CallQueue_0061dcf0
{
public:
    // src: GUESS (confidence: low) [0x0061dcf0]
    void Add(Message_00601f70* pMessage, const Call_00601f70& kCall, int iUnknown);
    int m_ai[4];  // src: GUESS (confidence: low)
};

// The same object, under the names its other methods have.
// src: GUESS (confidence: low)
class Handler_00601f70
{
public:
    // src: GUESS (confidence: low) [0x00600790]
    void Process(MessageBody_00601f70* pBody);
};
// src: GUESS (confidence: low)
struct Triple_005fe070;
// src: GUESS (confidence: low)
class TripleMarks_005fe070
{
public:
    // src: GUESS (confidence: low) [0x005fe070]
    void Mark(const Triple_005fe070& kTriple, unsigned char ucFlags);
};
// src: GUESS (confidence: low)
class HandlerSet_00603e40
{
public:
    // src: GUESS (confidence: low) [0x00601e10]
    void OnEvent_00601e10(int iMessage);

private:
    int m_ai000[0x7c];                             // src: GUESS (confidence: low)
    int m_iWidth;                                  // src: GUESS (confidence: low)
    int m_iHeight;                                 // src: GUESS (confidence: low)
    int m_ai1f8[0x11];                             // src: GUESS (confidence: low)
    Entry_00601e10* m_pkEntries;                   // src: GUESS (confidence: low)
    char m_ac240[0x83f38 - 0x240];                 // src: GUESS (confidence: low)
    IndexGrid_005fd7c0 m_kIndices;                 // src: GUESS (confidence: low)
    char m_acGap[0x1624b4 - 0x83f38 - 0xa0 - 0x1fc04]; // src: GUESS (confidence: low)
    CallQueue_0061dcf0 m_kQueue;                   // src: GUESS (confidence: low)
    unsigned char m_ucFlags;                       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Call_00601f70
{
    HandlerSet_00603e40* m_pObject;                    // src: GUESS (confidence: low)
    void (HandlerSet_00603e40::*m_pfnMethod)(int iMessage);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static __forceinline HexVector_004c0190 MakeHex_00601e10(int iX, int iY)
{
    HexVector_004c0190 kHex;
    kHex.x = iX;
    kHex.z = -(iX + iY);
    kHex.y = iY;
    return kHex;
}

void HandlerSet_00603e40::OnEvent_00601e10(int iMessage)
{
    Message_00601f70* const pMessage = reinterpret_cast<Message_00601f70*>(iMessage);
    if (m_ucFlags & 1)
    {
        Call_00601f70 kCall;
        kCall.m_pfnMethod = &HandlerSet_00603e40::OnEvent_00601e10;
        kCall.m_pObject = this;
        m_kQueue.Add(pMessage, kCall, 0);
        return;
    }
    const HexVector_004c0190 kHex = MakeHex_00601e10(pMessage->m_sX, pMessage->m_sY);
    Coord_004b68e0 kPos = m_kIndices.CellAt(kHex);
    if (kPos.m_x >= 0 && kPos.m_x < m_iWidth && kPos.m_y >= 0 && kPos.m_y < m_iHeight)
    {
        Index_005fd7c0 kIndex = m_kIndices.IndexAt(kPos.m_x, kPos.m_y);
        if (kIndex.IsValid())
        {
            Entry_00601e10& kEntry = m_pkEntries[kIndex.m_us];
            kEntry.m_i01c = 6;
            kEntry.m_b532 = false;
            kEntry.m_i024 = 4;
            int& iState = kEntry.m_i020;
            iState = 0;
            reinterpret_cast<TripleMarks_005fe070*>(this)->Mark(reinterpret_cast<const Triple_005fe070&>(static_cast<const HexVector_004c0190&>(HexVector_004c0190(kEntry.m_sX, kEntry.m_sY))), 7);
        }
        else
        {
            pMessage->m_i08 = 6;
            pMessage->m_i10 = 4;
            pMessage->m_i0c = 0;
            reinterpret_cast<Handler_00601f70*>(this)->Process(pMessage);
        }
    }
}
