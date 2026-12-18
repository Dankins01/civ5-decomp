// std::_Tree::_Lrotate (VC9 <xtree>): rotates the red-black tree left around a node, so its right
// child takes its place.

// src: GUESS (confidence: low)
struct TreeNode_00643f70
{
    TreeNode_00643f70* _Left;
    TreeNode_00643f70* _Parent;
    TreeNode_00643f70* _Right;
    unsigned char _Pad[0x15];
    bool _Isnil;
};

// src: GUESS (confidence: low)
struct Tree_00643f70
{
    void* _Pad;
    TreeNode_00643f70* _Myhead;

    // src: LIB [0x00644130]
    void _Lrotate(TreeNode_00643f70* _Wherenode);
};

void Tree_00643f70::_Lrotate(TreeNode_00643f70* _Wherenode)
{
    TreeNode_00643f70* _Pnode = _Wherenode->_Right;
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
