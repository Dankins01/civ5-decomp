// c5d-cflags: -/GL
// The transform of the node with a given id below a node in the object's tree (or the identity if there is none).
// c5d-review: noalias on NextValid and FindNext stands in for the original compiler seeing that they do not change the
// iterator.

// src: GUESS (confidence: low)
struct Matrix_004dd020
{
    float m[4][4];  // src: GUESS (confidence: low)
};
// Same order as D3DXMatrixIdentity.
// src: GUESS (confidence: low)
__forceinline void SetIdentity_004dd020(Matrix_004dd020& kOut)
{
    kOut.m[0][1] = kOut.m[0][2] = kOut.m[0][3] =
    kOut.m[1][0] = kOut.m[1][2] = kOut.m[1][3] =
    kOut.m[2][0] = kOut.m[2][1] = kOut.m[2][3] =
    kOut.m[3][0] = kOut.m[3][1] = kOut.m[3][2] = 0.0f;
    kOut.m[0][0] = kOut.m[1][1] = kOut.m[2][2] = kOut.m[3][3] = 1.0f;
}

// src: GUESS (confidence: low)
struct Node_004dd020
{
    char m_ac00[0x50];
    Matrix_004dd020 m_kTransform;  // +0x50, src: GUESS (confidence: low)
    int m_iId;  // +0x90, src: GUESS (confidence: low)
    char m_ac94[0x1c];
};
// src: GUESS (confidence: low)
struct Host_0043e7d0;
// A place in the tree.
// src: GUESS (confidence: low)
struct NodeIter_0043e7d0
{
    // src: GUESS (confidence: low)
    NodeIter_0043e7d0(Host_0043e7d0* host, int val) : m_host(host), m_val(val) {}
    // src: GUESS (confidence: low)
    NodeIter_0043e7d0(const NodeIter_0043e7d0& o) : m_host(o.m_host), m_val(o.m_val) {}
    // src: GUESS (confidence: low) [0x004dadf0]
    __declspec(noalias) int FindNext();
    // src: GUESS (confidence: low)
    NodeIter_0043e7d0& operator++()
    {
        if (m_val != 0xfffffff)
            m_val = FindNext();
        return *this;
    }

    Host_0043e7d0* m_host;
    int m_val;
};
// src: GUESS (confidence: low)
struct Host_0043e7d0
{
    // src: GUESS (confidence: low) [0x004dad90]
    __declspec(noalias) NodeIter_0043e7d0 NextValid(int index);

    int m_00;
    int m_04;
    Node_004dd020* m_pNodes;
};

// src: GUESS (confidence: low)
class Object_0084e2a0
{
public:
    // src: GUESS (confidence: low) [0x0084e2a0]
    Matrix_004dd020 GetNodeTransform(int iId, int iNode) const;
    char m_ac00[0x88];      // src: GUESS (confidence: low)
    Host_0043e7d0* m_pTree;  // src: GUESS (confidence: low)
};

Matrix_004dd020 Object_0084e2a0::GetNodeTransform(int iId, int iNode) const
{
    if (m_pTree && iId != -1)
    {
        NodeIter_0043e7d0 kNode(m_pTree, iNode);
        NodeIter_0043e7d0 kEnd = m_pTree->NextValid(iNode);
        Host_0043e7d0* pTree = kNode.m_host;
        while (kNode.m_val != kEnd.m_val && kNode.m_val != 0xfffffff)
        {
            if (pTree->m_pNodes[kNode.m_val].m_iId == iId)
                return pTree->m_pNodes[kNode.m_val].m_kTransform;
            kNode.m_val = kNode.FindNext();
        }
    }
    Matrix_004dd020 kIdentity;
    SetIdentity_004dd020(kIdentity);
    return kIdentity;
}
