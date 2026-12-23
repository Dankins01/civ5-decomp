// src: GUESS (confidence: low)
struct Node_0084de10 {
    int m_ai0[9];  // src: GUESS (confidence: low)
    int m_iChildren;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_0084de10 {
public:
    // src: GUESS (confidence: low) [0x0084de10]
    bool Init(Node_0084de10* pkRoot, int iNodes, int iDepth, int iFlags);
private:
    // src: GUESS (confidence: low) [0x0084d980]
    Node_0084de10* Build(Node_0084de10* pkNode, int* piChildren, int iDepth);
    int m_ai0[7];  // src: GUESS (confidence: low)
    Node_0084de10* m_pkRoot;  // src: GUESS (confidence: low)
    int m_iNodes;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    int m_iDepth;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};

bool Tree_0084de10::Init(Node_0084de10* pkRoot, int iNodes, int iDepth, int iFlags)
{
    if (m_pkRoot == 0 && pkRoot != 0 && iNodes != 0)
    {
        m_pkRoot = pkRoot;
        m_iNodes = iNodes;
        m_i24 = 0;
        m_i28 = 0;
        m_iDepth = iDepth;
        m_iFlags = iFlags;
        Build(pkRoot, &pkRoot->m_iChildren, iDepth);
        return true;
    }
    return false;
}
