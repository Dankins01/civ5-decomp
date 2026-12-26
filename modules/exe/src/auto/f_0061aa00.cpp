// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets how a unit looks and, when that changed, tells the event queue behind the unit.
// src: GUESS (confidence: low)
struct Arguments_006199d0;
// src: GUESS (confidence: low)
struct Handle_006199d0
{
    // src: GUESS (confidence: low) [0x006199d0]
    void Post(const Arguments_006199d0& kArguments, int iBuffer) const;
    void* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Look_0061aa00
{
    // src: GUESS (confidence: low)
    bool operator==(const Look_0061aa00& k) const { return m_uiFlags == k.m_uiFlags && m_iFormation == k.m_iFormation && m_i08 == k.m_i08 && m_i0c == k.m_i0c; }
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_iFormation;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x2d0];
    Handle_006199d0 m_kHandle;  // +0x2d0, src: GUESS (confidence: low)
    char m_ac2d8[0x24];
    Look_0061aa00 m_kLook;  // +0x2fc, src: GUESS (confidence: low)
    char m_ac30c[0x30];
};
// src: GUESS (confidence: low)
struct Entry_0061aa00
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00617d20 m_kState;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061aa00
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
    Entry_0061aa00* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitFlags_00617d20
{
    unsigned int m_bits;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class UnitFlagReader_00617d20
{
public:
    // src: GUESS (confidence: medium) [0x00617d20]
    void Read(UnitState_00617d20* state, UnitFlags_00617d20* out);
};
// src: GUESS (confidence: low)
struct Id_0061aa00
{
    void* m_pkHost;  // src: GUESS (confidence: low)
    unsigned int m_uiEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60 : public UnitFlagReader_00617d20
{
public:
    // src: GUESS (confidence: low) [0x0061aa00]
    void SetLook(Id_0061aa00 kId, const Look_0061aa00& kLook);
private:
    char m_ac00[0xc8];
    EntryArray_0061aa00 m_kEntries;  // +0xc8, src: GUESS (confidence: low)
};

void HandlerSet_00620b60::SetLook(Id_0061aa00 kId, const Look_0061aa00& kLook)
{
    if (m_kEntries.IsUsed(kId.m_uiEntry))
    {
        UnitState_00617d20& kState = m_kEntries.Get(kId.m_uiEntry);
        if (!(kState.m_kLook == kLook))
        {
            kState.m_kLook = kLook;
            UnitFlags_00617d20 kFlags;
            kFlags.m_bits = 2;
            Read(&kState, &kFlags);
            kState.m_kHandle.Post((const Arguments_006199d0&)kFlags, 0);
        }
    }
}
