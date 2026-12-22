// A node of a binary tree; the nodes lie one after another in an array.
// src: GUESS (confidence: low)
struct Node_0084d980
{
    void Reset()
    {
        m_f10 = 0.0f;
        m_i08 = -1;
        m_f14 = 0.0f;
        m_i0c = -1;
        m_f18 = 0.0f;
        m_f1c = 0.0f;
        m_f20 = 0.0f;
    }

    Node_0084d980* m_pLeft;   // src: GUESS (confidence: low)
    Node_0084d980* m_pRight;  // src: GUESS (confidence: low)
    int m_i08;                // src: GUESS (confidence: low)
    int m_i0c;                // src: GUESS (confidence: low)
    float m_f10;              // src: GUESS (confidence: low)
    float m_f14;              // src: GUESS (confidence: low)
    float m_f18;              // src: GUESS (confidence: low)
    float m_f1c;              // src: GUESS (confidence: low)
    float m_f20;              // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Tree_0084d980
{
public:
    // src: GUESS (confidence: low) [0x0084d980]
    Node_0084d980* Build(Node_0084d980* pNode, Node_0084d980* pFree, int iLevels);
};

// Links a full tree of so many levels below a node, taking nodes from pFree on; returns the first
// node left.
Node_0084d980* Tree_0084d980::Build(Node_0084d980* pNode, Node_0084d980* pFree, int iLevels)
{
    if (iLevels == 0)
    {
        pNode->Reset();
        pNode->m_pLeft = 0;
        pNode->m_pRight = 0;
        return pFree;
    }
    else
    {
        pNode->Reset();
        pNode->m_pLeft = pFree;
        Node_0084d980* pNext = Build(pFree, pFree + 1, iLevels - 1);
        pNode->m_pRight = pNext;
        pNext = Build(pNext, pNext + 1, iLevels - 1);
        return pNext;
    }
}
