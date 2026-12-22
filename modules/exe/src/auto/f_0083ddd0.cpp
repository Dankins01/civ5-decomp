class Item_0083ddd0;
// src: GUESS (confidence: low)
class Renderer_0083ddd0 {
public:
    // src: GUESS (confidence: low) [0x00856560]
    void Draw(int iMode, Item_0083ddd0* pkItem, int iFlags, bool bNext);
    // src: GUESS (confidence: low) [0x008585d0]
    void Finish(int iMode, int iFlags, int iExtra);
};
// src: GUESS (confidence: low)
struct List_0083ddd0 {
    int m_i00;  // src: GUESS (confidence: low)
    Item_0083ddd0** m_ppkBegin;  // src: GUESS (confidence: low)
    Item_0083ddd0** m_ppkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0083ddd0]
void DrawAll_0083ddd0(Renderer_0083ddd0* pkRenderer, int iMode, const List_0083ddd0* pkList, int iFlags, int iExtra)
{
    bool bAny = false;
    int iCount = 0;
    int iCurrent = iExtra;
    for (Item_0083ddd0** ppkItem = pkList->m_ppkBegin; ppkItem != pkList->m_ppkEnd; ++ppkItem)
    {
        if (*ppkItem)
        {
            pkRenderer->Draw(iMode, *ppkItem, iCurrent, iCount > 0);
            iCurrent = 0;
            bAny = true;
            ++iCount;
        }
    }
    if (bAny)
        pkRenderer->Finish(iMode, iFlags, iExtra);
}
