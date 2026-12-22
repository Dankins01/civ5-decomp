// c5d-cflags: -/EHsc
#include <new>

// src: GUESS (confidence: low)
struct Item_008731c0 {
    // src: GUESS (confidence: low) [0x00871260]
    Item_008731c0(const Item_008731c0& kOther);
    int m_ai0[24];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008731c0]
Item_008731c0* __stdcall FillItems_008731c0(Item_008731c0* pkFirst, unsigned int uiCount, const Item_008731c0& kValue)
{
    unsigned int i = uiCount;
    Item_008731c0* pkDest = pkFirst;
    for (; i > 0; --i, ++pkDest)
        new (pkDest) Item_008731c0(kValue);
    return pkFirst + uiCount;
}
