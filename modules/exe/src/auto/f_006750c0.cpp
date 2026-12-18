// std::_Tree const_iterator::_Dec (VC9 <xtree>): moves a red-black tree iterator to the previous node in order.

// src: GUESS (confidence: low)
struct TreeNode_006750c0
{
    TreeNode_006750c0* _Left;
    TreeNode_006750c0* _Parent;
    TreeNode_006750c0* _Right;
    unsigned char _Pad[0xd];
    bool _Isnil;
};

// src: GUESS (confidence: low)
struct TreeIter_006750c0
{
    TreeNode_006750c0* _Ptr;

    // src: LIB [0x006750c0]
    void _Dec();
};

void TreeIter_006750c0::_Dec()
{
    if (_Ptr->_Isnil)
        _Ptr = _Ptr->_Right;   // end() moves to the largest element
    else if (!_Ptr->_Left->_Isnil)
    {
        TreeNode_006750c0* _Pnode = _Ptr->_Left;
        while (!_Pnode->_Right->_Isnil)
            _Pnode = _Pnode->_Right;
        _Ptr = _Pnode;
    }
    else
    {
        TreeNode_006750c0* _Pnode;
        while (!(_Pnode = _Ptr->_Parent)->_Isnil && _Ptr == _Pnode->_Left)
            _Ptr = _Pnode;
        if (!_Ptr->_Isnil)
            _Ptr = _Pnode;
    }
}
