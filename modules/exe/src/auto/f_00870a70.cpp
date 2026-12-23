// c5d-cflags: -/EHsc -/GL
// Takes a free object from the pool, growing the pool when none is left, and returns it with its own index stored in
// it.
#include <vector>

// src: GUESS (confidence: low)
struct Object_00870a70
{
    char m_pad00[0xa0];
    int m_iIndex;  // +0xa0, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class Pool_00870940
{
public:
    // src: GUESS (confidence: low) [0x00870940]
    bool Grow(unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00870a70]
    Object_00870a70* Allocate();

    std::vector<Object_00870a70*> m_kObjects;  // src: GUESS (confidence: low)
    std::vector<int> m_kFree;                  // src: GUESS (confidence: low)
};

Object_00870a70* Pool_00870940::Allocate()
{
    if (m_kFree.size() == 0)
        Grow(m_kObjects.size() * 2 + 1);
    int iIndex = m_kFree.back();
    m_kFree.pop_back();
    Object_00870a70* pkObject = m_kObjects[iIndex];
    pkObject->m_iIndex = iIndex;
    return pkObject;
}
