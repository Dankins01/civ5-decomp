// src: GUESS (confidence: low)
class Item_00881e00 {
public:
    // src: GUESS (confidence: low) [0x00874e70]
    void Update();
};
// src: GUESS (confidence: low)
class List_00881e00 {
public:
    // src: GUESS (confidence: low) [0x00881e00]
    void UpdateAll();
private:
    int m_i0;  // src: GUESS (confidence: low)
    Item_00881e00** m_ppkFirst;  // src: GUESS (confidence: low)
    Item_00881e00** m_ppkLast;  // src: GUESS (confidence: low)
};

void List_00881e00::UpdateAll()
{
    for (Item_00881e00** ppkItem = m_ppkFirst; ppkItem != m_ppkLast; ++ppkItem)
        (*ppkItem)->Update();
}
