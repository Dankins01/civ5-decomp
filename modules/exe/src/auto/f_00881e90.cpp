// src: GUESS (confidence: low)
class Item_00881e90 {
public:
    // src: GUESS (confidence: low) [0x00875a40]
    void Update();
};
// src: GUESS (confidence: low)
class List_00881e90 {
public:
    // src: GUESS (confidence: low) [0x00881e90]
    void UpdateAll();
private:
    int m_i0;  // src: GUESS (confidence: low)
    Item_00881e90** m_ppkFirst;  // src: GUESS (confidence: low)
    Item_00881e90** m_ppkLast;  // src: GUESS (confidence: low)
};

void List_00881e90::UpdateAll()
{
    for (Item_00881e90** ppkItem = m_ppkFirst; ppkItem != m_ppkLast; ++ppkItem)
        (*ppkItem)->Update();
}
