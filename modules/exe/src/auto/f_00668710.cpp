// Converts the object that a source returns, or returns 0.
// src: GUESS (confidence: low)
class Item_00668710
{
public:
    virtual void __stdcall v0();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};

// src: GUESS (confidence: low)
class Source_00668710
{
public:
    virtual void __stdcall v0();  // src: GUESS (confidence: low)
    virtual void __stdcall v1();  // src: GUESS (confidence: low)
    virtual void __stdcall v2();  // src: GUESS (confidence: low)
    virtual void __stdcall v3();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual Item_00668710* __stdcall GetItem();
};

// src: GUESS (confidence: low) [0x006661f0]
int __stdcall Convert_00668710(Item_00668710* pItem);

// src: GUESS (confidence: low)
struct Host_00668710
{
    // src: GUESS (confidence: low)
    Source_00668710* m_pSource;

    // src: GUESS (confidence: low) [0x00668710]
    int GetItem();
};

int Host_00668710::GetItem()
{
    if (m_pSource)
    {
        int iResult;
        Item_00668710* pItem = m_pSource->GetItem();
        if (pItem)
        {
            iResult = Convert_00668710(pItem);
            pItem->Release();
        }
        else
            iResult = 0;
        return iResult;
    }
    return 0;
}
