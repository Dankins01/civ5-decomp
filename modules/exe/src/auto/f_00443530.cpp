// std::_Tree::_Rrotate (VC9 <xtree>) for a tree with a static head: rotates the red-black tree right
// around a node, so its left child takes its place.

// src: GUESS (confidence: low)
struct TreeNode_00443530
{
    // src: LIB
    TreeNode_00443530* _Left;
    // src: LIB
    TreeNode_00443530* _Parent;
    // src: LIB
    TreeNode_00443530* _Right;
    unsigned char _Pad[0xd];
    // src: LIB
    bool _Isnil;

    // src: LIB [0x00443530]
    void _Rrotate();
};

// src: GUESS (confidence: low) [0x0602760c]
extern TreeNode_00443530* g_pTreeHead_00443530;

void TreeNode_00443530::_Rrotate()
{
    TreeNode_00443530* _Pnode = _Left;
    _Left = _Pnode->_Right;
    if (!_Pnode->_Right->_Isnil)
        _Pnode->_Right->_Parent = this;
    _Pnode->_Parent = _Parent;

    if (this == g_pTreeHead_00443530->_Parent)
        g_pTreeHead_00443530->_Parent = _Pnode;
    else if (this == _Parent->_Right)
        _Parent->_Right = _Pnode;
    else
        _Parent->_Left = _Pnode;

    _Pnode->_Right = this;
    _Parent = _Pnode;
}
