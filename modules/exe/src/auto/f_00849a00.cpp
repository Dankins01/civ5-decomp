// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00849a00(void* pBlock);

// src: GUESS (confidence: low)
class Item_00849a00 {
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~Item_00849a00();
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Close();
};
// src: GUESS (confidence: low)
struct Node_00849a00 {
    static void operator delete(void* pBlock)
    {
        FStringFree_00849a00(pBlock);
    }
    int m_ai0[3];  // src: GUESS (confidence: low)
    Item_00849a00 m_kItem;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00849a00]
void DestroyNode_00849a00(Node_00849a00* pkNode)
{
    if (pkNode)
    {
        Item_00849a00* pkItem = &pkNode->m_kItem;
        pkItem->Close();
        delete pkNode;
    }
}
