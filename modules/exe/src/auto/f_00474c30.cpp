// c5d-cflags: -/GL
// std::_Tree::_Init (VC9 <xtree>) for a tree at a fixed address: makes the nil node, points it at
// itself and sets the size to 0.
#include <new>

// src: GUESS (confidence: low)
struct TreeNode_004755d0
{
    TreeNode_004755d0* _Left; // src: LIB
    TreeNode_004755d0* _Parent; // src: LIB
    TreeNode_004755d0* _Right; // src: LIB
    // src: GUESS (confidence: low)
    double m_adValue[2];
    char _Color; // src: LIB
    bool _Isnil; // src: LIB
};

// src: GUESS (confidence: low) [0x060277fc]
extern TreeNode_004755d0* g_pTreeHead_004755d0;
// src: GUESS (confidence: low) [0x06027800]
extern unsigned int g_uiTreeSize_06027800;

// src: GUESS (confidence: low) [0x00474c30]
void InitTree_00474c30()
{
    TreeNode_004755d0* pNode = (TreeNode_004755d0*)::operator new(sizeof(TreeNode_004755d0));
    new (&pNode->_Left) TreeNode_004755d0*(0);
    new (&pNode->_Parent) TreeNode_004755d0*(0);
    new (&pNode->_Right) TreeNode_004755d0*(0);
    pNode->_Color = 1;
    pNode->_Isnil = false;
    g_pTreeHead_004755d0 = pNode;
    g_pTreeHead_004755d0->_Isnil = true;
    g_pTreeHead_004755d0->_Parent = g_pTreeHead_004755d0;
    g_pTreeHead_004755d0->_Left = g_pTreeHead_004755d0;
    g_pTreeHead_004755d0->_Right = g_pTreeHead_004755d0;
    g_uiTreeSize_06027800 = 0;
}
