// std::_Tree const_iterator::_Inc (VC9 <xtree>): moves a red-black tree iterator to the next node in order.

// src: GUESS (confidence: low)
struct TreeNode_007858d0
{
    TreeNode_007858d0* _Left;
    TreeNode_007858d0* _Parent;
    TreeNode_007858d0* _Right;
    unsigned char _Pad[0x55];
    bool _Isnil;
};

// src: GUESS (confidence: low)
struct TreeIter_007858d0
{
    TreeNode_007858d0* _Ptr;

    // src: LIB [0x007858d0]
    void _Inc();
};

void TreeIter_007858d0::_Inc()
{
    if (_Ptr->_Isnil)
        ;   // end() stays where it is
    else if (!_Ptr->_Right->_Isnil)
    {
        TreeNode_007858d0* _Pnode = _Ptr->_Right;
        while (!_Pnode->_Left->_Isnil)
            _Pnode = _Pnode->_Left;
        _Ptr = _Pnode;
    }
    else
    {
        TreeNode_007858d0* _Pnode;
        while (!(_Pnode = _Ptr->_Parent)->_Isnil && _Ptr == _Pnode->_Right)
            _Ptr = _Pnode;
        _Ptr = _Pnode;
    }
}
