// c5d-cflags: -/EHsc -/GL
// Resets a scene's handlers: clears its two command lists, forgets its current things and takes the handlers back out.
#include <vector>

// src: GUESS (confidence: low)
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
};
// src: GUESS (confidence: low)
class Commands_00654a60
{
public:
    // src: GUESS (confidence: low) [0x0065ad40]
    void ResetBase();
};
// src: GUESS (confidence: low)
struct List_00655c50
{
    // src: GUESS (confidence: low)
    void Clear() { ((CmdList_0062c580*)this)->Clear(); }
    std::vector<char> m_kItems;  // src: GUESS (confidence: low)
    int m_i10;
};
// src: GUESS (confidence: low)
class HandlerSet_00655a20
{
public:
    // src: GUESS (confidence: low) [0x00655c50]
    void Reset();
    // src: GUESS (confidence: low) [0x00655ae0]
    void UnregisterHandlers();
private:
    // src: GUESS (confidence: low)
    __forceinline void ForgetAll()
    {
        m_i24 = 0;
        UnregisterHandlers();
    }
    char m_ac00[0x24];
    int m_i24;            // +0x24, src: GUESS (confidence: low)
    List_00655c50 m_kFirst;     // +0x28, src: GUESS (confidence: low)
    List_00655c50 m_kSecond;    // +0x3c, src: GUESS (confidence: low)
    char m_ac50[0x8c];
    struct Things { void Clear() { m_iA = 0; m_iB = 0; } int m_iA; int m_ai[2]; int m_iB; } m_kThings;
};

void HandlerSet_00655a20::Reset()
{
    m_kSecond.Clear();
    m_kFirst.Clear();
    m_kThings.Clear();
    ForgetAll();
    ((Commands_00654a60*)this)->ResetBase();
    m_kFirst.m_kItems.clear();
    m_kSecond.m_kItems.clear();
}
