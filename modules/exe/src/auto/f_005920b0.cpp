// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Splits a range that is being sorted in two around one of its items: the new range takes the part after that item,
// the old one keeps the part before it.
#include <algorithm>

// src: GUESS (confidence: low)
struct Item_005920b0
{
    unsigned int m_uiMajor;
    unsigned int m_uiMinor;
    int m_i08;
    int m_i0c;
};
// src: GUESS (confidence: low)
struct ItemLess_005920b0
{
    // src: GUESS (confidence: low)
    __forceinline bool operator()(const Item_005920b0& kA, const Item_005920b0& kB) const
    {
        if (kA.m_uiMajor != kB.m_uiMajor)
            return kA.m_uiMajor < kB.m_uiMajor;
        return kA.m_uiMinor < kB.m_uiMinor;
    }
};
// src: GUESS (confidence: low)
struct Split_005920b0
{
};

// src: GUESS (confidence: low)
class SortRange_005920b0
{
public:
    // src: GUESS (confidence: low) [0x005920b0]
    SortRange_005920b0(SortRange_005920b0& kRange, Split_005920b0 kSplit);
    // src: GUESS (confidence: low) [0x00591470]
    unsigned int FindMiddle(const Item_005920b0* const& pItems, const SortRange_005920b0& kRange) const;

    const ItemLess_005920b0& m_kLess;
    Item_005920b0* m_pBegin;        // +0x04
    unsigned int m_uiSize;         // +0x08
};

SortRange_005920b0::SortRange_005920b0(SortRange_005920b0& kRange, Split_005920b0 kSplit) : m_kLess(kRange.m_kLess)
{
    Item_005920b0* pItems = kRange.m_pBegin;
    Item_005920b0* pKey = kRange.m_pBegin;
    unsigned int uiMiddle = FindMiddle((const Item_005920b0*)pItems, kRange);
    if (uiMiddle != 0)
        std::swap(pItems[0], pItems[uiMiddle]);
    unsigned int i = 0;
    unsigned int j = kRange.m_uiSize;
    for (;;)
    {
        do
        {
            --j;
        } while (m_kLess(*pKey, pItems[j]));
        do
        {
            if (i == j)
                goto done;
            ++i;
        } while (m_kLess(pItems[i], *pKey));
        if (i == j)
            goto done;
        std::swap(pItems[i], pItems[j]);
    }
done:
    std::swap(pItems[j], *pKey);
    i = j + 1;
    m_pBegin = pItems + i;
    m_uiSize = kRange.m_uiSize - i;
    kRange.m_uiSize = j;
}
