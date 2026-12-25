// Sets the tree up from three source trees, after working out how much of the node block they need.
// src: GUESS (confidence: low)
struct ChildRef_0084d6f0
{
    int m_iType;    // src: GUESS (confidence: low)
    int m_iOffset;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TreeNode_0084d6f0
{
    int m_iBase;                     // src: GUESS (confidence: low)
    char m_pad04[0xc];               // src: GUESS (confidence: low)
    ChildRef_0084d6f0* m_pChildren;  // src: GUESS (confidence: low)
    int m_field14;                   // src: GUESS (confidence: low)
    unsigned int m_uiChildCount;     // src: GUESS (confidence: low)
    int m_field1c;                   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0084d770]
unsigned int GetTreeSize_0084d770(const TreeNode_0084d6f0* pkRoots, int* piDepth, int* piNodes);

// src: GUESS (confidence: low)
struct Node_0084de10;
// src: GUESS (confidence: low)
class Tree_0084de10
{
public:
    // src: GUESS (confidence: low) [0x0084de10]
    bool Init(Node_0084de10* pkRoot, int iNodes, int iDepth, int iFlags);
    // src: GUESS (confidence: low) [0x0084e160]
    bool Load(Node_0084de10* pkNodes, const TreeNode_0084d6f0* pkSource);

private:
    int m_ai0[7];             // src: GUESS (confidence: low)
    Node_0084de10* m_pkRoot;  // src: GUESS (confidence: low)
};

bool Tree_0084de10::Load(Node_0084de10* pkNodes, const TreeNode_0084d6f0* pkSource)
{
    if (m_pkRoot != 0)
        return false;
    if (pkNodes != 0 && pkSource != 0)
    {
        int iDepth = 0;
        int iNodes = 0;
        GetTreeSize_0084d770(pkSource, &iDepth, &iNodes);
        // The matched Init takes the source as a number.
        if (!Init(pkNodes, reinterpret_cast<int>(pkSource), iDepth, iNodes))
            return false;
        return true;
    }
    return false;
}
