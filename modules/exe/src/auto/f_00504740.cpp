// Whether the entry at an index is in use and has a part of kind 3 (f_00502560.cpp); false for an
// index past the end.

// src: GUESS (confidence: low)
class Object_00502560
{
public:
    // src: GUESS (confidence: low) [0x00502560]
    bool HasAnyOfKind3();
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_uUsed; }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned int m_uSerial : 31;
    // src: GUESS (confidence: low)
    unsigned int m_uUsed : 1;  // +0x04, the top bit
    char m_pad08[0x380 - 0x08];
};

// src: GUESS (confidence: low)
struct EntryPool_00504740
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Object_00502560* m_pEntries;  // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;       // +0x0c

    // src: GUESS (confidence: low)
    bool IsFree(unsigned int i) const { return i >= m_uiCount || m_pEntries[i].IsFree(); }
};

// src: GUESS (confidence: low)
class Owner_00504740
{
public:
    // src: GUESS (confidence: low) [0x00504740]
    bool HasAnyOfKind3(int iUnused, unsigned int uiIndex);

    char m_pad000[0xc10];
    // src: GUESS (confidence: low)
    EntryPool_00504740* m_pPool;  // +0xc10
};

bool Owner_00504740::HasAnyOfKind3(int iUnused, unsigned int uiIndex)
{
    if (m_pPool->IsFree(uiIndex))
        return false;
    return m_pPool->m_pEntries[uiIndex].HasAnyOfKind3();
}
