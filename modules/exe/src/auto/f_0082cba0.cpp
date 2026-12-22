// c5d-cflags: -/EHsc
#include <new>

// src: GUESS (confidence: low)
class Table_0082cba0 {
public:
    // src: GUESS (confidence: low) [0x0082bf60]
    int New();
};
// src: GUESS (confidence: low) [0x04b9b8c0]
extern Table_0082cba0 g_kTable_0082cba0;

// src: GUESS (confidence: low)
class Item_0082cba0 {
public:
    // src: GUESS (confidence: low) [0x00833e70]
    Item_0082cba0(int iFirst, int iSecond, int iIndex);
private:
    int m_ai0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x04b9ca18]
extern Item_0082cba0 g_akItems_0082cba0[];

// src: GUESS (confidence: low) [0x0082cba0]
Item_0082cba0* __stdcall CreateItem_0082cba0(int iFirst, int iSecond)
{
    int iIndex = g_kTable_0082cba0.New();
    new (&g_akItems_0082cba0[iIndex]) Item_0082cba0(iFirst, iSecond, iIndex);
    return &g_akItems_0082cba0[iIndex];
}
