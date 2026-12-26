// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on GetHex_00618020: without it the copy of the hex is read back one number at a time
// Writes a trace of where a unit of the selected kind is.
// src: GUESS (confidence: low)
struct Hex_004f3560
{
    Hex_004f3560() : m_iA(0), m_iB(0), m_iC(0) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0061b300
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Payload_00619580
{
    Hex_004f3560 m_kHex;  // src: GUESS (confidence: low)
    Vec3_0061b300 m_kAt;  // src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    bool m_bSelected;  // src: GUESS (confidence: low)
    bool m_bNow;  // src: GUESS (confidence: low)
    bool m_b1e;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00619580
{
    // src: GUESS (confidence: low) [0x00619580]
    Payload_00619580* NewRecord0b();
    char m_ac00[0x800180];
};
// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    int m_iActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: low)
struct TraceRing_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low)
struct Handle_0061b300
{
    void* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x2d0];
    Handle_0061b300 m_kHandle;  // +0x2d0, src: GUESS (confidence: low)
    Vec3_0061b300 m_kAt;  // +0x2d8, src: GUESS (confidence: low)
    char m_ac2e4[8];
    int m_iUnit;  // +0x2ec, src: GUESS (confidence: low)
    int m_iKind;  // +0x2f0, src: GUESS (confidence: low)
    char m_ac2f4[8];
    unsigned int m_uiLevel : 4;  // +0x2fc, src: GUESS (confidence: low)
    unsigned int m_bMoved : 1;  // src: GUESS (confidence: low)
    unsigned int m_bSelected : 1;  // src: GUESS (confidence: low)
    char m_ac300[0x3c];
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061b300]
    void TraceSelected(UnitState_00617d20* pkState, bool bNow);
private:
    // src: GUESS (confidence: low) [0x00618020]
    __declspec(noalias) void GetHex_00618020(const float* pfAt, Hex_004f3560* pkHex);
    char m_ac000[0x3b0];
    int m_iSelectedKind;  // +0x3b0, src: GUESS (confidence: low)
};

void HandlerSet_00620b60::TraceSelected(UnitState_00617d20* pkState, bool bNow)
{
    if (pkState->m_iKind == m_iSelectedKind)
    {
        Hex_004f3560 kHex;
        GetHex_00618020(&pkState->m_kAt.m_fX, &kHex);
        Payload_00619580* pkTrace = ((TraceRing_00619580*)g_traceRings_00668db0)[g_kMessageHandlers_01893980.m_iActive].NewRecord0b();
        pkTrace->m_kHex = kHex;
        pkTrace->m_kAt = pkState->m_kAt;
        pkTrace->m_bSelected = pkState->m_bSelected;
        pkTrace->m_iUnit = pkState->m_iUnit;
        pkTrace->m_bNow = bNow;
    }
}
