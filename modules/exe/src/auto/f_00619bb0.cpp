// c5d-cflags: -/EHsc -/GL
// Looks up the value for a pair of numbers; -1 when there is none.

// src: GUESS (confidence: low)
struct Entry_00619a80
{
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_00619a80
{
    explicit Iter_00619a80(Entry_00619a80* p) : m_p(p) {}
    Entry_00619a80* m_p;  // src: GUESS (confidence: low)
};
// A value with the owner it belongs to.
// src: GUESS (confidence: low)
struct Handle_00619bb0
{
    Handle_00619bb0(int iOwner, int iValue) : m_iOwner(iOwner), m_iValue(iValue) {}
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619a80]
    Iter_00619a80 FindEntry(int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_00619bb0 GetHandle(int iMajor, int iMinor);
private:
    char m_ac000[0xf0];
    Entry_00619a80* m_pLast;  // +0x0f0, src: GUESS (confidence: low)
    char m_ac0f4[0x300 - 0xf4];
    int m_iOwner;             // +0x300, src: GUESS (confidence: low)
};

Handle_00619bb0 HandlerSet_00620b60::GetHandle(int iMajor, int iMinor)
{
    Iter_00619a80 it = FindEntry(iMajor, iMinor);
    if (it.m_p != m_pLast)
        return Handle_00619bb0(m_iOwner, it.m_p->m_iValue);
    return Handle_00619bb0(m_iOwner, -1);
}
