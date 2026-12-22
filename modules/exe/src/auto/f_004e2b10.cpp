struct Item_004e2b10;
// src: GUESS (confidence: low)
class Renderer_004e2b10 {
public:
    // src: GUESS (confidence: low) [0x004e2b10]
    void DrawAll();
private:
    // src: GUESS (confidence: low) [0x00562850]
    void Draw(Item_004e2b10* pkItem, int iPass, int iList, const int& iFirstList);
    // src: GUESS (confidence: low) [0x00561dd0]
    void Clear();
    int m_ai0[1406];  // src: GUESS (confidence: low)
    Item_004e2b10** m_ppkItems;  // src: GUESS (confidence: low)
    int m_aiA[3];  // src: GUESS (confidence: low)
    int m_iPass;  // src: GUESS (confidence: low)
    int m_aiB[7];  // src: GUESS (confidence: low)
    int m_iList;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};

void Renderer_004e2b10::DrawAll()
{
    int iFirstList = m_iList;
    Item_004e2b10** ppkEnd = m_ppkItems + m_iSize;
    for (Item_004e2b10** ppkItem = m_ppkItems; ppkItem != ppkEnd; ++ppkItem)
        Draw(*ppkItem, m_iPass, m_iList, iFirstList);
    Clear();
}
