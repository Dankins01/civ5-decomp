// std::_Tree::_Lrotate (VC9 <xtree>): rotates the red-black tree left around a node, so its right
// child takes its place.

// src: GUESS (confidence: low)
struct TreeNode_00493ee0
{
    // src: LIB
    TreeNode_00493ee0* _Left;
    // src: LIB
    TreeNode_00493ee0* _Parent;
    // src: LIB
    TreeNode_00493ee0* _Right;
    unsigned char _Pad[0xd];
    // src: LIB
    bool _Isnil;
};

// src: GUESS (confidence: low)
struct Tree_00493ee0
{
    void* _Pad[4];
    // src: LIB
    TreeNode_00493ee0* _Myhead;     // +0x10

    // src: LIB [0x00493ee0]
    void _Lrotate(TreeNode_00493ee0* _Wherenode);
};

void Tree_00493ee0::_Lrotate(TreeNode_00493ee0* _Wherenode)
{
    TreeNode_00493ee0* _Pnode = _Wherenode->_Right;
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
