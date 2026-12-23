// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Item_0056cca0
{
    int m_ai00[8];  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_ai24[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_0056cca0
{
    Item_0056cca0* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Output_0056cca0
{
    int m_ai00[1];  // src: GUESS (confidence: low)
    int m_iMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0056cca0
{
public:
    int Collect(bool bPlain, bool bOwned, Output_0056cca0* pkOutput, const List_0056cca0* pkList);
    // src: GUESS (confidence: low) [0x0056c560]
    void Fill(const Item_0056cca0* pkItem, int iIndex, Output_0056cca0* pkOutput);
};
// src: GUESS (confidence: low) [0x0056cca0]
int Object_0056cca0::Collect(bool bPlain, bool bOwned, Output_0056cca0* pkOutput, const List_0056cca0* pkList)
{
    int iCount = 0;
    const unsigned int uiSize = pkList->m_uiSize;
    for (unsigned int i = 0; i < uiSize; ++i)
    {
        const Item_0056cca0& kItem = pkList->m_pkItems[i];
        if (kItem.m_i20 == 0 && !bPlain)
            continue;
        if (kItem.m_i20 != 0 && !bOwned)
            continue;
        if (iCount == pkOutput->m_iMax)
            return iCount;
        Fill(&pkList->m_pkItems[i], iCount, pkOutput);
        ++iCount;
    }
    return iCount;
}
