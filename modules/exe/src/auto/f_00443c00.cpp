// c5d-cflags: -/GL
// std::_Tree::_Init (VC9 <xtree>) for a tree at a fixed address: makes the nil node, points it at
// itself and sets the size to 0.
#include <new>

// src: GUESS (confidence: low)
struct TreeNode_004434c0
{
    TreeNode_004434c0* _Left; // src: LIB
    TreeNode_004434c0* _Parent; // src: LIB
    TreeNode_004434c0* _Right; // src: LIB
    // src: GUESS (confidence: low)
    unsigned char _Pad[0xc];
    char _Color; // src: LIB
    bool _Isnil; // src: LIB
};

// src: GUESS (confidence: low) [0x0602760c]
extern TreeNode_004434c0* g_pTreeHead_004434c0;
// src: GUESS (confidence: low) [0x06027610]
extern unsigned int g_uiTreeSize_06027610;

// src: GUESS (confidence: low) [0x00443c00]
void InitTree_00443c00()
{
    TreeNode_004434c0* pNode = (TreeNode_004434c0*)::operator new(sizeof(TreeNode_004434c0));
    new (&pNode->_Left) TreeNode_004434c0*(0);
    new (&pNode->_Parent) TreeNode_004434c0*(0);
    new (&pNode->_Right) TreeNode_004434c0*(0);
    pNode->_Color = 1;
    pNode->_Isnil = false;
    g_pTreeHead_004434c0 = pNode;
    g_pTreeHead_004434c0->_Isnil = true;
    g_pTreeHead_004434c0->_Parent = g_pTreeHead_004434c0;
    g_pTreeHead_004434c0->_Left = g_pTreeHead_004434c0;
    g_pTreeHead_004434c0->_Right = g_pTreeHead_004434c0;
    g_uiTreeSize_06027610 = 0;
}
