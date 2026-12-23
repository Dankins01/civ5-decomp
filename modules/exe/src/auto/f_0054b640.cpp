// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Med3 (VC9 <algorithm>): puts the middle one of three elements in the middle.
#include <algorithm>

// A 12-byte record looked up by an entry's id; only its sort key is used here.
// src: GUESS (confidence: low)
struct KeyRecord_0054bbb0
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiKey;
};

// src: GUESS (confidence: low)
struct KeyOwner_0054bbb0
{
    char m_pad00[0xc];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    KeyRecord_0054bbb0* m_pRecords;
};

// src: GUESS (confidence: low)
struct WeightedId_0054bbb0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiId;
    int m_iData;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fWeight;
};

// Orders entries by their record's key, then by id, then by weight.
// src: GUESS (confidence: low)
struct WeightedIdLess_0054bbb0
{
    const KeyOwner_0054bbb0* m_pOwner;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator()(const WeightedId_0054bbb0& a, const WeightedId_0054bbb0& b) const
    {
        unsigned int uiKeyA = m_pOwner->m_pRecords[a.m_uiId].m_uiKey;
        unsigned int uiKeyB = m_pOwner->m_pRecords[b.m_uiId].m_uiKey;
        if (uiKeyA == uiKeyB)
        {
            if (a.m_uiId == b.m_uiId)
                return a.m_fWeight < b.m_fWeight;
            return a.m_uiId < b.m_uiId;
        }
        return uiKeyA < uiKeyB;
    }
};

// src: LIB [0x0054b640]
template void std::_Med3<WeightedId_0054bbb0*, WeightedIdLess_0054bbb0>(WeightedId_0054bbb0*, WeightedId_0054bbb0*, WeightedId_0054bbb0*, WeightedIdLess_0054bbb0);
