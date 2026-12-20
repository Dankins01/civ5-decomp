// std::_Tree::_Lrotate (VC9 <xtree>): rotates the red-black tree left around a node, so its right
// child takes its place.

// src: GUESS (confidence: low)
struct TreeNode_004e39f0
{
    // src: LIB
    TreeNode_004e39f0* _Left;
    // src: LIB
    TreeNode_004e39f0* _Parent;
    // src: LIB
    TreeNode_004e39f0* _Right;
    unsigned char _Pad[0x9];
    // src: LIB
    bool _Isnil;
};

// src: GUESS (confidence: low)
struct Tree_004e39f0
{
    void* _Pad[4];
    // src: LIB
    TreeNode_004e39f0* _Myhead;     // +0x10

    // src: LIB [0x004e39f0]
    void _Lrotate(TreeNode_004e39f0* _Wherenode);
};

void Tree_004e39f0::_Lrotate(TreeNode_004e39f0* _Wherenode)
{
    TreeNode_004e39f0* _Pnode = _Wherenode->_Right;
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
