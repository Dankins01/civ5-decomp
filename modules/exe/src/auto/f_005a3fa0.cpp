// src: GUESS (confidence: low)
class List_005a3fa0 {
public:
    // src: GUESS (confidence: low) [0x005a3fa0]
    int PushBack(int iItem);
private:
    // src: GUESS (confidence: low) [0x005a3620]
    int NewNode(int iItem);
    // src: GUESS (confidence: low) [0x0059fe30]
    void InsertAfter(int iNode, int iAfter);
    int m_ai0[5];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
};

int List_005a3fa0::PushBack(int iItem)
{
    int iNode = NewNode(iItem);
    ++m_iCount;
    int iOldLast = m_iLast;
    m_iLast = iNode;
    if (m_iFirst == 0xfffffff)
        m_iFirst = iNode;
    InsertAfter(iNode, iOldLast);
    return iNode;
}
