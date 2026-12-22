// src: GUESS (confidence: low)
class Pool_005a3ec0 {
public:
    // src: GUESS (confidence: low) [0x005a2370]
    unsigned int Allocate(int iItem);
};
// src: GUESS (confidence: low)
struct List_005a3ec0 {
    // src: GUESS (confidence: low) [0x005a00f0]
    void InsertAfter(unsigned int uiNode, unsigned int uiAfter);
    Pool_005a3ec0* m_pkPool;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;  // src: GUESS (confidence: low)
    unsigned int m_uiTail;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lists_005a3ec0 {
public:
    // src: GUESS (confidence: low) [0x005a3ec0]
    unsigned int Add(int iItem, int iList);
private:
    List_005a3ec0* m_pkLists;  // src: GUESS (confidence: low)
};

unsigned int Lists_005a3ec0::Add(int iItem, int iList)
{
    List_005a3ec0& kList = m_pkLists[iList];
    unsigned int uiNode = kList.m_pkPool->Allocate(iItem);
    ++kList.m_iSize;
    unsigned int uiTail = kList.m_uiTail;
    kList.m_uiTail = uiNode;
    if (kList.m_uiHead == 0xfffffff)
        kList.m_uiHead = uiNode;
    kList.InsertAfter(uiNode, uiTail);
    return uiNode;
}
