// std::_Tree::_Rrotate (VC9 <xtree>) for a tree with a static head: rotates the red-black tree right
// around a node, so its left child takes its place.

// src: GUESS (confidence: low)
struct TreeNode_0043fde0
{
    // src: LIB
    TreeNode_0043fde0* _Left;
    // src: LIB
    TreeNode_0043fde0* _Parent;
    // src: LIB
    TreeNode_0043fde0* _Right;
    unsigned char _Pad[0x11];
    // src: LIB
    bool _Isnil;

    // src: LIB [0x0043fde0]
    void _Rrotate();
};

// src: GUESS (confidence: low) [0x060275f4]
extern TreeNode_0043fde0* g_pTreeHead_0043fde0;

void TreeNode_0043fde0::_Rrotate()
{
    TreeNode_0043fde0* _Pnode = _Left;
    _Left = _Pnode->_Right;
    if (!_Pnode->_Right->_Isnil)
        _Pnode->_Right->_Parent = this;
    _Pnode->_Parent = _Parent;

    if (this == g_pTreeHead_0043fde0->_Parent)
        g_pTreeHead_0043fde0->_Parent = _Pnode;
    else if (this == _Parent->_Right)
        _Parent->_Right = _Pnode;
    else
        _Parent->_Left = _Pnode;

    _Pnode->_Right = this;
    _Parent = _Pnode;
}
