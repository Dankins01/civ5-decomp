// c5d-cflags: -/EHsc
#include <new>

// src: GUESS (confidence: low)
struct Item_00873120 {
    // src: GUESS (confidence: low) [0x00871260]
    Item_00873120(const Item_00873120& kOther);
    int m_ai0[24];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00873120]
Item_00873120* CopyItems_00873120(const Item_00873120* pkFirst, const Item_00873120* pkLast, Item_00873120* pkDest)
{
    for (; pkFirst != pkLast; ++pkFirst, ++pkDest)
        new (pkDest) Item_00873120(*pkFirst);
    return pkDest;
}
