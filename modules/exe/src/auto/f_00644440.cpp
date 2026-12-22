// src: GUESS (confidence: low)
class Item_00644440 {
public:
    // src: GUESS (confidence: low) [0x006393f0]
    bool Has(const int& iKey) const;
};
// src: GUESS (confidence: low)
class Items_00644440 {
public:
    // src: GUESS (confidence: low) [0x00644440]
    bool Has(const int& iKey) const;
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
    Item_00644440** m_ppkFirst;  // src: GUESS (confidence: low)
    Item_00644440** m_ppkLast;  // src: GUESS (confidence: low)
};

bool Items_00644440::Has(const int& iKey) const
{
    for (Item_00644440** ppkItem = m_ppkFirst; ppkItem != m_ppkLast; ++ppkItem)
    {
        if ((*ppkItem)->Has(iKey))
            return true;
    }
    return false;
}
