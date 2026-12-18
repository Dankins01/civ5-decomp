// std::_Tree::_Lrotate (VC9 <xtree>): rotates the red-black tree left around a node, so its right
// child takes its place.

// src: GUESS (confidence: low)
struct TreeNode_006660c0
{
    TreeNode_006660c0* _Left;
    TreeNode_006660c0* _Parent;
    TreeNode_006660c0* _Right;
    unsigned char _Pad[0x5];
    bool _Isnil;
};

// src: GUESS (confidence: low)
struct Tree_006660c0
{
    void* _Pad;
    TreeNode_006660c0* _Myhead;

    // src: LIB [0x006660c0]
    void _Lrotate(TreeNode_006660c0* _Wherenode);
};

void Tree_006660c0::_Lrotate(TreeNode_006660c0* _Wherenode)
{
    TreeNode_006660c0* _Pnode = _Wherenode->_Right;
    _Wherenode->_Right = _Pnode->_Left;
    if (!_Pnode->_Left->_Isnil)
        _Pnode->_Left->_Parent = _Wherenode;
    _Pnode->_Parent = _Wherenode->_Parent;

    if (_Wherenode == _Myhead->_Parent)
        _Myhead->_Parent = _Pnode;
    else if (_Wherenode == _Wherenode->_Parent->_Left)
        _Wherenode->_Parent->_Left = _Pnode;
    else
        _Wherenode->_Parent->_Right = _Pnode;

    _Pnode->_Left = _Wherenode;
    _Wherenode->_Parent = _Pnode;
}
