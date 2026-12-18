// c5d-cflags: -/EHsc -/GL
// Returns the element at an index of an unknown object's vector of 0x1c-byte records
// (+0x3fd0), or null when the index is out of range. The record is a stand-in of the right
// size.
#include <vector>

// src: GUESS (confidence: low)
struct Elem_0086cb30
{
    // src: GUESS (confidence: low)
    int m_ai[7];
};

// src: GUESS (confidence: low)
class Owner_0086cb30
{
public:
    Elem_0086cb30* GetEntry(int iIndex);

private:
    unsigned char m_pad0000[0x3fd0];
    // src: GUESS (confidence: low)
    std::vector<Elem_0086cb30> m_kEntries;      // +0x3fd0
};

// src: GUESS (confidence: low) [0x0086cb30]
Elem_0086cb30* Owner_0086cb30::GetEntry(int iIndex)
{
    if (iIndex >= 0 && iIndex < (int)m_kEntries.size())
        return &m_kEntries[iIndex];
    return 0;
}
