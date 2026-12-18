// std::_Tree const_iterator::_Dec (VC9 <xtree>): moves a red-black tree iterator to the previous node in order.

// src: GUESS (confidence: low)
struct TreeNode_00644180
{
    TreeNode_00644180* _Left;
    TreeNode_00644180* _Parent;
    TreeNode_00644180* _Right;
    unsigned char _Pad[0x15];
    bool _Isnil;
};

// src: GUESS (confidence: low)
struct TreeIter_00644180
{
    TreeNode_00644180* _Ptr;

    // src: LIB [0x00644180]
    void _Dec();
};

void TreeIter_00644180::_Dec()
{
    if (_Ptr->_Isnil)
        _Ptr = _Ptr->_Right;   // end() moves to the largest element
    else if (!_Ptr->_Left->_Isnil)
    {
        TreeNode_00644180* _Pnode = _Ptr->_Left;
        while (!_Pnode->_Right->_Isnil)
            _Pnode = _Pnode->_Right;
        _Ptr = _Pnode;
    }
    else
    {
        TreeNode_00644180* _Pnode;
        while (!(_Pnode = _Ptr->_Parent)->_Isnil && _Ptr == _Pnode->_Left)
            _Ptr = _Pnode;
        if (!_Ptr->_Isnil)
            _Ptr = _Pnode;
    }
}
