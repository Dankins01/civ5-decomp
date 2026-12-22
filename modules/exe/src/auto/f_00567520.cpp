// c5d-cflags: -/EHsc -/GL
#include "FStringA.h"
// Shows an item's number through the view, then sends the item on.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string; only what the destructor needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low) [0x0045e5d0]
SaveString_007975e0 FormatString_0045e5d0(int iUnknown, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0095b3c8]
extern const char g_szFormat_0095b3c8[];

// src: GUESS (confidence: low)
class View_00567520
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const SaveString_007975e0& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_00567520 g_kView_00c27d00;

// src: GUESS (confidence: low)
struct Item_00567520
{
    int m_iNumber;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Sender_00567520
{
public:
    // src: GUESS (confidence: low) [0x00567520]
    void Show(Item_00567520* pItem);
    // src: GUESS (confidence: low) [0x00851110]
    bool Send(Item_00567520* pItem);
};

void Sender_00567520::Show(Item_00567520* pItem)
{
    g_kView_00c27d00.Notify(FormatString_0045e5d0(1, g_szFormat_0095b3c8, pItem->m_iNumber));
    Send(pItem);
}
