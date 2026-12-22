// c5d-cflags: -/EHsc -/GL
// Starts a static std::map-style tree: allocates its head node and links the node to itself.
#include <new>

// src: GUESS (confidence: low)
struct TreeNode_0043fd90
{
    TreeNode_0043fd90* _Left;    // src: LIB
    TreeNode_0043fd90* _Parent;  // src: LIB
    TreeNode_0043fd90* _Right;   // src: LIB
    int m_aiValue[4];            // src: GUESS (confidence: low)
    char _Color;                 // src: LIB
    char _Isnil;                 // src: LIB
};

// src: GUESS (confidence: low) [0x060275f4]
extern TreeNode_0043fd90* g_pTreeHead_0043fd90;
// src: GUESS (confidence: low) [0x060275f8]
extern unsigned int g_uiTreeSize_060275f8;

// src: GUESS (confidence: low) [0x0043f530]
void InitTree_0043f530()
{
    TreeNode_0043fd90* pNode = (TreeNode_0043fd90*)operator new(sizeof(TreeNode_0043fd90));
    new ((void*)&pNode->_Left) TreeNode_0043fd90*(0);
    new ((void*)&pNode->_Parent) TreeNode_0043fd90*(0);
    new ((void*)&pNode->_Right) TreeNode_0043fd90*(0);
    pNode->_Color = 1;
    pNode->_Isnil = 0;
    g_pTreeHead_0043fd90 = pNode;
    g_pTreeHead_0043fd90->_Isnil = 1;
    g_pTreeHead_0043fd90->_Parent = g_pTreeHead_0043fd90;
    g_pTreeHead_0043fd90->_Left = g_pTreeHead_0043fd90;
    g_pTreeHead_0043fd90->_Right = g_pTreeHead_0043fd90;
    g_uiTreeSize_060275f8 = 0;
}
