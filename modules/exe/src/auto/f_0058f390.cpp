// c5d-cflags: -/EHsc -/GL
// Gives back every texture of the source and empties its list.
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low)
struct Item_0058f390
{
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_0058f390
{
    Item_0058f390* begin() { return m_pkItems; }
    Item_0058f390* end() { return m_pkItems + m_iCount; }
    Item_0058f390* m_pkItems;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_0058f3d0
{
public:
    // src: GUESS (confidence: low) [0x0058f390]
    void CloseInner();
    // src: GUESS (confidence: low) [0x0058f2b0]
    void Release_0058f2b0();
    char m_ac00[0x0c];  // src: GUESS (confidence: low)
    List_0058f390 m_kList;  // src: GUESS (confidence: low)
};

void Source_0058f3d0::CloseInner()
{
    Release_0058f2b0();
    for (Item_0058f390* pk = m_kList.begin(); pk != m_kList.end(); ++pk)
        g_kCache_03fcf180.Release(pk->m_iTexture);
    m_kList.m_iCount = 0;
}
