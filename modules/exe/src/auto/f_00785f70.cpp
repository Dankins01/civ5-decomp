// std::_Tree::_Rrotate (VC9 <xtree>): rotates the red-black tree right around a node, so its left
// child takes its place.

// src: GUESS (confidence: low)
struct TreeNode_00785f10
{
    TreeNode_00785f10* _Left;
    TreeNode_00785f10* _Parent;
    TreeNode_00785f10* _Right;
    unsigned char _Pad[0x109];
    bool _Isnil;
};

// src: GUESS (confidence: low)
struct Tree_00785f10
{
    void* _Pad;
    TreeNode_00785f10* _Myhead;

    // src: LIB [0x00785f70]
    void _Rrotate(TreeNode_00785f10* _Wherenode);
};

void Tree_00785f10::_Rrotate(TreeNode_00785f10* _Wherenode)
{
    TreeNode_00785f10* _Pnode = _Wherenode->_Left;
    _Wherenode->_Left = _Pnode->_Right;
    if (!_Pnode->_Right->_Isnil)
        _Pnode->_Right->_Parent = _Wherenode;
    _Pnode->_Parent = _Wherenode->_Parent;

    if (_Wherenode == _Myhead->_Parent)
        _Myhead->_Parent = _Pnode;
    else if (_Wherenode == _Wherenode->_Parent->_Right)
        _Wherenode->_Parent->_Right = _Pnode;
    else
        _Wherenode->_Parent->_Left = _Pnode;

    _Pnode->_Right = _Wherenode;
    _Wherenode->_Parent = _Pnode;
}
