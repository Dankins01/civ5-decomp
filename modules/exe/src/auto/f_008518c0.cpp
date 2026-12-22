inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
struct Item_008518c0 {
    Item_008518c0() : m_i4(0), m_i8(0) {}
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_aiC[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_008518c0 {
public:
    Item_008518c0* Add()
    {
        int iItem = m_iItems;
        if (iItem == m_iCapacity)
            Grow(iItem + 1);
        Item_008518c0* pkItem = &m_pkItems[iItem];
        m_iItems = iItem + 1;
        return new (pkItem) Item_008518c0;
    }
    Item_008518c0* GetLast() const { return &m_pkItems[m_iItems - 1]; }
private:
    // src: GUESS (confidence: low) [0x004e4a70]
    void Grow(int iCapacity);
    Item_008518c0* m_pkItems;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Factory_008518c0 {
public:
    // src: GUESS (confidence: low) [0x008518c0]
    Item_008518c0* Create(int iType);
    virtual void v0();
    virtual void v1();
    virtual void Init(int iType, Item_008518c0* pkItem);
private:
    Items_008518c0* m_pkItems;  // src: GUESS (confidence: low)
};

Item_008518c0* Factory_008518c0::Create(int iType)
{
    Init(iType, m_pkItems->Add());
    return m_pkItems->GetLast();
}
