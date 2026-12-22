// src: GUESS (confidence: low) [0x00c164b8]
extern unsigned int g_uiLimit_0058a330;
// src: GUESS (confidence: low)
class Item_0058a330 {
public:
    // src: GUESS (confidence: low) [0x00585b50]
    void Close();
};
// src: GUESS (confidence: low)
struct Node_0058a330 {
    unsigned int m_uiPrevious : 31;
    unsigned int m_bUsedA : 1;
    unsigned int m_uiNext : 31;
    unsigned int m_bUsedB : 1;
    Item_0058a330* m_pkItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0058a330 {
public:
    // src: GUESS (confidence: low) [0x007af800]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
    Item_0058a330* GetHead() const { return m_pkNodes[m_uiHead].m_pkItem; }
    void PopHead()
    {
        unsigned int uiHead = m_uiHead;
        if (uiHead != 0xfffffff)
        {
            unsigned int uiNext = m_pkNodes[uiHead].m_uiNext;
            Erase(uiHead, 0xfffffff);
            m_uiHead = uiNext;
        }
    }
    int m_ai0[2];  // src: GUESS (confidence: low)
    Node_0058a330* m_pkNodes;  // src: GUESS (confidence: low)
    int m_aiC[2];  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cache_0058a330 {
public:
    // src: GUESS (confidence: low) [0x0058a330]
    void Trim();
private:
    int m_i0;  // src: GUESS (confidence: low)
    List_0058a330 m_kList;  // src: GUESS (confidence: low)
};

void Cache_0058a330::Trim()
{
    if (m_kList.m_uiSize + 1 > g_uiLimit_0058a330)
    {
        m_kList.GetHead()->Close();
        m_kList.PopHead();
    }
}
