// src: GUESS (confidence: low)
struct Item_0052e5a0 {
    int m_ai0[11];  // src: GUESS (confidence: low)
};
struct Context_0052e5a0;
// src: GUESS (confidence: low)
class Owner_0052e5a0 {
public:
    // src: GUESS (confidence: low) [0x0052e5a0]
    void Update(Context_0052e5a0* pkContext, int iFlags);
private:
    // src: GUESS (confidence: low) [0x0052dc10]
    void Prepare(Context_0052e5a0* pkContext);
    // src: GUESS (confidence: low) [0x0052d980]
    void UpdateItem(Item_0052e5a0* pkItem, Context_0052e5a0* pkContext);
    int m_ai0[5];  // src: GUESS (confidence: low)
    Item_0052e5a0* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

void Owner_0052e5a0::Update(Context_0052e5a0* pkContext, int)
{
    Prepare(pkContext);
    for (unsigned int i = 0; i < m_uiSize; ++i)
        UpdateItem(&m_pkItems[i], pkContext);
}
