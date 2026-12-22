// src: GUESS (confidence: low)
class Item_00644580 {
public:
    // src: GUESS (confidence: low) [0x006378d0]
    bool Has(const int& iKey) const;
};
// src: GUESS (confidence: low)
class Items_00644580 {
public:
    // src: GUESS (confidence: low) [0x00644580]
    Item_00644580* Find(const int& iKey) const;
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
    Item_00644580** m_ppkFirst;  // src: GUESS (confidence: low)
    Item_00644580** m_ppkLast;  // src: GUESS (confidence: low)
};

Item_00644580* Items_00644580::Find(const int& iKey) const
{
    for (Item_00644580** ppkItem = m_ppkFirst; ppkItem != m_ppkLast; ++ppkItem)
    {
        if ((*ppkItem)->Has(iKey))
            return *ppkItem;
    }
    return 0;
}
