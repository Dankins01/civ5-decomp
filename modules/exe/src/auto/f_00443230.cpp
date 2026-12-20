// std::_Tree::_Lrotate (VC9 <xtree>) for a tree with a static head: rotates the red-black tree left
// around a node, so its right child takes its place.

// src: GUESS (confidence: low)
struct TreeNode_00443230
{
    // src: LIB
    TreeNode_00443230* _Left;
    // src: LIB
    TreeNode_00443230* _Parent;
    // src: LIB
    TreeNode_00443230* _Right;
    unsigned char _Pad[0x9];
    // src: LIB
    bool _Isnil;

    // src: LIB [0x00443230]
    void _Lrotate();
};

// src: GUESS (confidence: low) [0x06027600]
extern TreeNode_00443230* g_pTreeHead_00443230;

void TreeNode_00443230::_Lrotate()
{
    TreeNode_00443230* _Pnode = _Right;
    _Right = _Pnode->_Left;
    if (!_Pnode->_Left->_Isnil)
        _Pnode->_Left->_Parent = this;
    _Pnode->_Parent = _Parent;

    if (this == g_pTreeHead_00443230->_Parent)
        g_pTreeHead_00443230->_Parent = _Pnode;
    else if (this == _Parent->_Left)
        _Parent->_Left = _Pnode;
    else
        _Parent->_Right = _Pnode;

    _Pnode->_Left = this;
    _Parent = _Pnode;
}
