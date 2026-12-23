// Puts a node into a list before another one, or at the end when there is none, and keeps the
// first and last nodes up to date.

// src: GUESS (confidence: low)
class Pool_00827f10
{
public:
    // src: GUESS (confidence: low) [0x00827f10]
    void link(int iNode, int iAfter);
};

// src: GUESS (confidence: low)
class List_00829f40
{
public:
    // src: GUESS (confidence: low) [0x00827eb0]
    void LinkBefore(int iNode, int iBefore);
    // src: GUESS (confidence: low) [0x00829f40]
    void Insert(int iUnused, int iBefore, int iNode);

    char m_pad00[0x14];
    int m_iCount;  // +0x14, src: GUESS (confidence: medium)
    int m_iFirst;  // +0x18, src: GUESS (confidence: medium)
    int m_iLast;   // +0x1c, src: GUESS (confidence: medium)
};

void List_00829f40::Insert(int, int iBefore, int iNode)
{
    const int iOldBefore = iBefore;
    if (iBefore == 0xfffffff)
    {
        ++m_iCount;
        iBefore = m_iLast;
        m_iLast = iNode;
        if (m_iFirst == iOldBefore)
            m_iFirst = iNode;
        reinterpret_cast<Pool_00827f10*>(this)->link(iNode, iBefore);
    }
    else
        LinkBefore(iNode, iBefore);
    ++m_iCount;
    if (iOldBefore == m_iFirst)
        m_iFirst = iNode;
    if (iOldBefore == 0xfffffff)
        m_iLast = iNode;
}
