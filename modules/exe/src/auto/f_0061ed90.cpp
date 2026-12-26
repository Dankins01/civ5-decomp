// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: GetHandleAt, GetHex_00618020 and SetLook_0061ed90 are declared noalias: the original's code shows the
// compiler knew that the call writes to nothing else.
// Sets whether the unit a message names, or the one that stands where the message says, is shown as picked or lit up;
// while events are held back, puts this off.
// Message and call as the queue of held back events takes them.
struct Block_005e20b0;
struct Vector4_005e20b0;
class CommandBuffer_005e20b0
{
public:
    // src: GUESS (confidence: low) [0x005e20b0]
    void Add(const Block_005e20b0& kBlock, const Vector4_005e20b0& kCall, int iKind);
};
class __single_inheritance HandlerSet_00620b60;
struct Call_0061ed90
{
    HandlerSet_00620b60* m_pObject;  // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
class Screen_0061d580;
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
struct Handle_0061ab10
{
    Handle_0061ab10() : m_pkOwner(&g_kObject_02bf4b78), m_iEntry(-1) {}
    Handle_0061ab10(const Handle_0061ab10& k) : m_pkOwner(k.m_pkOwner), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_0061ab10& operator=(const Handle_0061ab10& k)
    {
        if (this != &k)
        {
            m_pkOwner = k.m_pkOwner;
            m_iEntry = k.m_iEntry;
        }
        return *this;
    }
    Screen_0061d580* m_pkOwner;  // src: GUESS (confidence: low)
    unsigned int m_iEntry;  // src: GUESS (confidence: low)
};
struct Position_0061da50
{
    Position_0061da50(const int& iX, const int& iY) : m_sX((short)iX), m_sY((short)iY) {}
    Position_0061da50(const Position_0061da50& k) : m_sX(k.m_sX), m_sY(k.m_sY) {}
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
struct Hex_004f3560
{
    int m_iA;
    int m_iB;
    int m_iC;
};
struct Look_0061aa00
{
    // src: GUESS (confidence: low)
    __forceinline void SetPicked(bool b)
    {
        if (b)
            m_uiFlags |= 0x20;
        else
            m_uiFlags &= ~0x20;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetLit(bool b)
    {
        if (b)
            m_uiFlags |= 0x40;
        else
            m_uiFlags &= ~0x40;
    }
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_iFormation;  // src: GUESS (confidence: low)
    int m_i08;
    int m_i0c;
};
struct UnitState_00617d20
{
    char m_ac000[0x2d8];
    float m_afAt[3];  // src: GUESS (confidence: low)
    char m_ac2e4[0x18];
    Look_0061aa00 m_kLook;  // src: GUESS (confidence: low)
    char m_ac30c[0x30];
};
// src: GUESS (confidence: low)
struct Entry_0061ed90
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }

    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00617d20 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061ed90
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }
    // src: GUESS (confidence: low)
    UnitState_00617d20& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }

    char m_ac00[8];
    Entry_0061ed90* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
struct Message_0061ed90
{
    int m_i00;
    int m_iMinor;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline int GetMajor() const { return m_iMajor; }
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_i14;
    bool m_bPicked;  // src: GUESS (confidence: low)
    bool m_bLit;  // src: GUESS (confidence: low)
};
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061ed90]
    void OnEvent_0061ed90(int iMessage);
private:
    // src: GUESS (confidence: low) [0x0061da50]
    __declspec(noalias) Handle_0061ab10 GetHandleAt(Position_0061da50 kPosition);
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_0061ab10 GetHandle(int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x00618020]
    __declspec(noalias) void GetHex_00618020(const float* pfAt, Hex_004f3560* pkHex);
    // src: GUESS (confidence: low) [0x0061aa00]
    __declspec(noalias) void SetLook_0061ed90(Handle_0061ab10 kHandle, const Look_0061aa00& kLook);
public:
    // src: GUESS (confidence: low) [0x0061b300]
    void TraceSelected(UnitState_00617d20* pkState, bool bNow);
private:
    char m_ac000[0xc8];
    EntryArray_0061ed90 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac0d8[0x40];
    CommandBuffer_005e20b0 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac119[0xf];
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061ed90(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_0061ed90 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061ed90;
        kCall.m_pObject = this;
        m_kQueue.Add(*(const Block_005e20b0*)iMessage, (const Vector4_005e20b0&)kCall, 0);
    }
    else
    {
        const Message_0061ed90* pkMessage = (const Message_0061ed90*)iMessage;
        Handle_0061ab10 kHandle;
        if (pkMessage->m_iMinor == -1)
            kHandle = GetHandleAt(Position_0061da50(pkMessage->m_iX, pkMessage->m_iY));
        else
            kHandle = GetHandle(pkMessage->m_iMinor, pkMessage->GetMajor());
        if (m_kEntries.IsUsed(kHandle.m_iEntry))
        {
            UnitState_00617d20* pkState = &m_kEntries.Get(kHandle.m_iEntry);
            {
                Hex_004f3560 kHex;
                GetHex_00618020(pkState->m_afAt, &kHex);
            }
            Look_0061aa00 kLook = m_kEntries.Get(kHandle.m_iEntry).m_kLook;
            kLook.SetPicked(pkMessage->m_bPicked);
            kLook.SetLit(pkMessage->m_bLit);
            SetLook_0061ed90(kHandle, kLook);
            TraceSelected(pkState, true);
        }
    }
}
