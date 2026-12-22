// c5d-cflags: -/GL
// Takes the element at an index out of the object's int list (at +0x3c; its erase is the
// 0x007bad50); answers whether the index was in range.

// src: GUESS (confidence: low) [0x007bad50]
struct Iter7BAD50 {
    int* p;
};

// src: GUESS (confidence: low) [0x007bad50]
struct F7BAD50 {
    unsigned int m_unk00;
    int*     m_begin;
    int*     m_end;

    // src: GUESS (confidence: low) [0x007bad50]
    Iter7BAD50 erase(Iter7BAD50 pos);

    // src: GUESS (confidence: low)
    int size() const { return m_end - m_begin; }
    // src: GUESS (confidence: low)
    bool empty() const { return (unsigned int)((char*)m_end - (char*)m_begin) / sizeof(int) == 0; }
};

// src: GUESS (confidence: low)
class Owner_007badf0
{
public:
    // src: GUESS (confidence: low) [0x007badf0]
    bool RemoveAt(int iIndex);

    char m_ac00[0x3c];
    // src: GUESS (confidence: low)
    F7BAD50 m_kList;  // +0x3c
};

bool Owner_007badf0::RemoveAt(int iIndex)
{
    if (!m_kList.empty() && iIndex >= 0 && iIndex < m_kList.size())
    {
        Iter7BAD50 it;
        it.p = &m_kList.m_begin[iIndex];
        m_kList.erase(it);
        return true;
    }
    return false;
}
