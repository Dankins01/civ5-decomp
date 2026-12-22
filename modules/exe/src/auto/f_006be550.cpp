// c5d-cflags: -/GL
// Sets a control's text source and looks up the entry that belongs to it.

// src: GUESS (confidence: low)
class MemberGetter_006d0c40
{
public:
    // src: GUESS (confidence: low) [0x00560640]
    int GetMember() const;
};
// src: GUESS (confidence: low)
class Table_006be550
{
public:
    // src: GUESS (confidence: low) [0x004d85d0]
    int Find(int iKey);
    int m_i0;
};
// src: GUESS (confidence: low)
struct State_006be550
{
    char m_pad0000[0x10];
    Table_006be550 m_kTable;  // +0x10, src: GUESS (confidence: low)
    char m_pad0014[0x97f6];
    bool m_bEnabled;          // +0x980a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern State_006be550* g_pState_02c5941c;

// src: GUESS (confidence: low)
class Control_006be550
{
public:
    // src: GUESS (confidence: low) [0x006be550]
    void SetSource(MemberGetter_006d0c40* pSource);
    // src: GUESS (confidence: low) [0x006be3a0]
    void Refresh();
    char m_pad000[0x40];
    unsigned int m_uiFlags;            // +0x40, src: GUESS (confidence: low)
    char m_pad044[0x88];
    MemberGetter_006d0c40* m_pSource;  // +0xcc, src: GUESS (confidence: low)
    char m_pad0d0[0xa0];
    int m_iEntry;                      // +0x170, src: GUESS (confidence: low)
};

void Control_006be550::SetSource(MemberGetter_006d0c40* pSource)
{
    if (pSource != m_pSource)
    {
        if (pSource)
            m_pSource = pSource;
        if (m_pSource && ((m_uiFlags & 0x40000000) || (g_pState_02c5941c->m_bEnabled && !(m_uiFlags & 0x20000000))))
            m_iEntry = g_pState_02c5941c->m_kTable.Find(m_pSource->GetMember());
        else
            m_iEntry = 0;
    }
    Refresh();
}
