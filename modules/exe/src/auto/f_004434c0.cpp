// std::_Tree::_Lrotate (VC9 <xtree>) for a tree with a static head: rotates the red-black tree left
// around a node, so its right child takes its place.

// src: GUESS (confidence: low)
struct TreeNode_004434c0
{
    // src: LIB
    TreeNode_004434c0* _Left;
    // src: LIB
    TreeNode_004434c0* _Parent;
    // src: LIB
    TreeNode_004434c0* _Right;
    unsigned char _Pad[0xd];
    // src: LIB
    bool _Isnil;

    // src: LIB [0x004434c0]
    void _Lrotate();
};

// src: GUESS (confidence: low) [0x0602760c]
extern TreeNode_004434c0* g_pTreeHead_004434c0;

void TreeNode_004434c0::_Lrotate()
{
    TreeNode_004434c0* _Pnode = _Right;
    _Right = _Pnode->_Left;
    if (!_Pnode->_Left->_Isnil)
        _Pnode->_Left->_Parent = this;
    _Pnode->_Parent = _Parent;

    if (this == g_pTreeHead_004434c0->_Parent)
        g_pTreeHead_004434c0->_Parent = _Pnode;
    else if (this == _Parent->_Left)
        _Parent->_Left = _Pnode;
    else
        _Parent->_Right = _Pnode;

    _Pnode->_Left = this;
    _Parent = _Pnode;
}
