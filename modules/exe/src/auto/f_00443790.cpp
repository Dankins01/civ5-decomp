// c5d-cflags: -/EHsc -/GL
// Starts a static std::map-style tree: allocates its head node and links the node to itself.
#include <new>

// src: GUESS (confidence: low)
struct TreeNode_00443790
{
    TreeNode_00443790* _Left;    // src: LIB
    TreeNode_00443790* _Parent;  // src: LIB
    TreeNode_00443790* _Right;   // src: LIB
    int m_aiValue[2];            // src: GUESS (confidence: low)
    char _Color;                 // src: LIB
    char _Isnil;                 // src: LIB
};

// src: GUESS (confidence: low) [0x06027600]
extern TreeNode_00443790* g_pTreeHead_00443790;
// src: GUESS (confidence: low) [0x06027604]
extern unsigned int g_uiTreeSize_06027604;

// src: GUESS (confidence: low) [0x00443790]
void InitTree_00443790()
{
    TreeNode_00443790* pNode = (TreeNode_00443790*)operator new(sizeof(TreeNode_00443790));
    new ((void*)&pNode->_Left) TreeNode_00443790*(0);
    new ((void*)&pNode->_Parent) TreeNode_00443790*(0);
    new ((void*)&pNode->_Right) TreeNode_00443790*(0);
    pNode->_Color = 1;
    pNode->_Isnil = 0;
    g_pTreeHead_00443790 = pNode;
    g_pTreeHead_00443790->_Isnil = 1;
    g_pTreeHead_00443790->_Parent = g_pTreeHead_00443790;
    g_pTreeHead_00443790->_Left = g_pTreeHead_00443790;
    g_pTreeHead_00443790->_Right = g_pTreeHead_00443790;
    g_uiTreeSize_06027604 = 0;
}
