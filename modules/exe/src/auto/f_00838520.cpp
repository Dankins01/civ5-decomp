// c5d-cflags: -/EHsc -/GL
// c5d-review: noalias on two declared functions says what the linker knew of them: they write to nothing but their object.
// Takes all the nodes below one node of a tree out of it, the last ones first. The nodes stand in one block and are known by
// their number; free ones make a chain that starts with the lowest.

// src: GUESS (confidence: low)
struct Node_00838520
{
    int m_iPrevious;  // or the next free one, src: GUESS (confidence: low)
    int m_iNext;  // the top bit is set in a free node, src: GUESS (confidence: low)
    int m_iLastChild;  // src: GUESS (confidence: low)
    int m_iParent;  // src: GUESS (confidence: low)
    char m_ac10[0xa0];  // src: GUESS (confidence: low)
};
struct Container_00567250;
// src: GUESS (confidence: low)
class Iter_00567250
{
public:
    // src: GUESS (confidence: low) [0x00567250]
    __declspec(noalias) int Prev();
};
struct ChainPool_006494d0;
// src: GUESS (confidence: low)
struct ChainCursor_006494d0
{
    // src: GUESS (confidence: low) [0x00567210]
    __declspec(noalias) ChainCursor_006494d0& SeekLast(int iIndex, ChainPool_006494d0* pPool);
};
// src: GUESS (confidence: low)
class Tree_00838520
{
public:
    // src: GUESS (confidence: low) [0x00838520]
    void RemoveBelow(int iNode);

    unsigned int m_iFirstFree;  // src: GUESS (confidence: low)
    int m_iFree;  // src: GUESS (confidence: low)
    Node_00838520* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai0c[2];  // src: GUESS (confidence: low)
    int m_iNodes;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cursor_00838520
{
    // src: GUESS (confidence: low)
    __forceinline Cursor_00838520(Tree_00838520* pTree, int iNode) : m_pTree(pTree), m_iNode(iNode) {}
    // src: GUESS (confidence: low)
    __forceinline Cursor_00838520() {}
    // src: GUESS (confidence: low)
    __forceinline int GetPrevious() const
    {
        const Node_00838520& kNode = m_pTree->m_pkNodes[m_iNode];
        int iNode = kNode.m_iPrevious;
        if (iNode != 0x0fffffff)
        {
            const Node_00838520* pkNodes = m_pTree->m_pkNodes;
            int iChild = pkNodes[iNode].m_iLastChild;
            while (iChild != 0x0fffffff)
            {
                iNode = iChild;
                iChild = pkNodes[iChild].m_iLastChild;
            }
            return iNode;
        }
        int iParent = kNode.m_iParent;
        if (iParent != 0x0fffffff)
            return iParent;
        return 0x0fffffff;
    }

    Tree_00838520* m_pTree;  // src: GUESS (confidence: low)
    int m_iNode;  // src: GUESS (confidence: low)
};
void Tree_00838520::RemoveBelow(int iNode)
{
    Cursor_00838520 kAt;
    Cursor_00838520 kEnd(this, iNode);
    if (iNode != 0x0fffffff)
        kEnd.m_iNode = ((Iter_00567250&)kEnd).Prev();
    ((ChainCursor_006494d0&)kAt).SeekLast(iNode, (ChainPool_006494d0*)this);
    while (kAt.m_iNode != kEnd.m_iNode)
    {
        unsigned int uiNode = kAt.m_iNode;
        if (kAt.m_iNode != 0x0fffffff)
            kAt.m_iNode = kAt.GetPrevious();
        Node_00838520& kNode = m_pkNodes[uiNode];
        int iParent = kNode.m_iParent;
        int iNext = kNode.m_iNext;
        int iPrevious = kNode.m_iPrevious;
        if (iParent == 0x0fffffff)
            break;
        if (iNext == 0x0fffffff)
            m_pkNodes[iParent].m_iLastChild = iPrevious;
        else
            m_pkNodes[iNext].m_iPrevious = iPrevious;
        if (iPrevious != 0x0fffffff)
            m_pkNodes[iPrevious].m_iNext = iNext;
        kNode.m_iPrevious = 0x0fffffff;
        kNode.m_iParent = 0x0fffffff;
        kNode.m_iLastChild = 0x0fffffff;
        kNode.m_iNext = 0x80000000;
        if ((unsigned char)((unsigned int)m_pkNodes[uiNode].m_iNext >> 31) & 1)
        {
            if (uiNode < m_iFirstFree)
            {
                m_pkNodes[uiNode].m_iPrevious = m_iFirstFree;
                m_iFirstFree = uiNode;
            }
            else
            {
                Node_00838520& kFree = m_pkNodes[m_iFirstFree];
                m_pkNodes[uiNode].m_iPrevious = kFree.m_iPrevious;
                kFree.m_iPrevious = uiNode;
            }
            --m_iFree;
        }
        --m_iNodes;
    }
}
