// std::_Tree const_iterator::_Inc (VC9 <xtree>): moves a red-black tree iterator to the next node in order.

// src: GUESS (confidence: low)
struct TreeNode_006441e0
{
    TreeNode_006441e0* _Left;
    TreeNode_006441e0* _Parent;
    TreeNode_006441e0* _Right;
    unsigned char _Pad[0x15];
    bool _Isnil;
};

// src: GUESS (confidence: low)
struct TreeIter_006441e0
{
    TreeNode_006441e0* _Ptr;

    // src: LIB [0x006441e0]
    void _Inc();
};

void TreeIter_006441e0::_Inc()
{
    if (_Ptr->_Isnil)
        ;   // end() stays where it is
    else if (!_Ptr->_Right->_Isnil)
    {
        TreeNode_006441e0* _Pnode = _Ptr->_Right;
        while (!_Pnode->_Left->_Isnil)
            _Pnode = _Pnode->_Left;
        _Ptr = _Pnode;
    }
    else
    {
        TreeNode_006441e0* _Pnode;
        while (!(_Pnode = _Ptr->_Parent)->_Isnil && _Ptr == _Pnode->_Right)
            _Ptr = _Pnode;
        _Ptr = _Pnode;
    }
}
