// c5d-cflags: -/EHsc -/GL
// Takes how far something has come, and shows it as a percentage on the entry's own display.
// Message and call as the queue of held back events takes them.
class Message_00601f70;
struct Call_00601f70;

class CallQueue_0061dcf0
{
public:
    // src: GUESS (confidence: low) [0x0061dcf0]
    void Add(Message_00601f70* pMessage, const Call_00601f70& kCall, int iUnknown);
};

class __single_inheritance HandlerSet_00620b60;

struct Call_0061e750
{
    HandlerSet_00620b60* m_pObject;  // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};

struct Entry_0061e750
{
    bool IsFree() const { return !m_bInUse; }

    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    char m_ac008[0x2d8];
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    char m_ac2e8[0x5c];
};

struct EntryArray_0061e750
{
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }

    char m_ac00[8];
    Entry_0061e750* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

struct IterEntry_00619a80
{
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

struct Iter_00619a80
{
    explicit Iter_00619a80(IterEntry_00619a80* p) : m_p(p) {}

    bool operator!=(const Iter_00619a80& o) const { return m_p != o.m_p; }

    IterEntry_00619a80* m_p;  // src: GUESS (confidence: low)
};

struct Handle_0061b9b0
{
    Handle_0061b9b0(int iOwner, int iEntry) : m_iOwner(iOwner), m_iEntry(iEntry) {}
    Handle_0061b9b0(const Handle_0061b9b0& k) : m_iOwner(k.m_iOwner), m_iEntry(k.m_iEntry) {}

    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};

struct Message_0061e750
{
    int m_i00;
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_ai0c[3];
    int m_iDone;  // src: GUESS (confidence: low)
    int m_i1c;
    int m_iWhole;  // src: GUESS (confidence: low)
};

class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061e750]
    void OnEvent_0061e750(int iMessage);

private:
    // src: GUESS (confidence: low) [0x00619a80]
    Iter_00619a80 FindEntry(int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x0061b9b0]
    void SetPercent(Handle_0061b9b0 kHandle, const int& iPercent);

    __forceinline Handle_0061b9b0 GetHandle(int iMajor, int iMinor)
    {
        Iter_00619a80 it = FindEntry(iMajor, iMinor);
        if (it != Iter_00619a80(m_pkEnd))
            return Handle_0061b9b0(m_iOwner, it.m_p->m_iValue);
        return Handle_0061b9b0(m_iOwner, -1);
    }

    char m_ac000[0xc8];
    EntryArray_0061e750 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac0d8[0x18];
    IterEntry_00619a80* m_pkEnd;  // src: GUESS (confidence: low)
    char m_ac0f4[0x24];
    CallQueue_0061dcf0 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac119[0xf];
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    char m_ac129[0x1d7];
    int m_iOwner;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061e750(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_0061e750 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061e750;
        kCall.m_pObject = this;
        m_kQueue.Add((Message_00601f70*)iMessage, (const Call_00601f70&)kCall, 0);
    }
    else
    {
        const Message_0061e750* pMessage = (const Message_0061e750*)iMessage;
        Handle_0061b9b0 kHandle = GetHandle(pMessage->m_iMajor, pMessage->m_iMinor);
        if (m_kEntries.IsUsed(kHandle.m_iEntry))
        {
            const int iDone = pMessage->m_iDone;
            const int iWhole = pMessage->m_iWhole;
            int iPercent = iDone * 100 / iWhole;
            SetPercent(kHandle, iPercent);
        }
    }
}
