struct Item_00558520;
// src: GUESS (confidence: low)
class Renderer_00558520 {
public:
    // src: GUESS (confidence: low) [0x00558520]
    void DrawAll();
private:
    // src: GUESS (confidence: low) [0x00562850]
    void Draw(Item_00558520* pkItem, int iPass, int iList, const int& iFirstList);
    // src: GUESS (confidence: low) [0x00561dd0]
    void Clear();
    int m_ai0[1403];  // src: GUESS (confidence: low)
    Item_00558520** m_ppkItems;  // src: GUESS (confidence: low)
    int m_aiA[3];  // src: GUESS (confidence: low)
    int m_iPass;  // src: GUESS (confidence: low)
    int m_aiB[7];  // src: GUESS (confidence: low)
    int m_iList;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};

void Renderer_00558520::DrawAll()
{
    int iFirstList = m_iList;
    Item_00558520** ppkEnd = m_ppkItems + m_iSize;
    for (Item_00558520** ppkItem = m_ppkItems; ppkItem != ppkEnd; ++ppkItem)
        Draw(*ppkItem, m_iPass, m_iList, iFirstList);
    Clear();
}
