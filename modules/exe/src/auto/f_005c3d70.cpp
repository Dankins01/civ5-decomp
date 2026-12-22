struct Item_005c3d70;
// src: GUESS (confidence: low)
class Renderer_005c3d70 {
public:
    // src: GUESS (confidence: low) [0x005c3d70]
    void DrawAll();
private:
    // src: GUESS (confidence: low) [0x00562850]
    void Draw(Item_005c3d70* pkItem, int iPass, int iList, const int& iFirstList);
    // src: GUESS (confidence: low) [0x00561dd0]
    void Clear();
    int m_ai0[1401];  // src: GUESS (confidence: low)
    Item_005c3d70** m_ppkItems;  // src: GUESS (confidence: low)
    int m_aiA[3];  // src: GUESS (confidence: low)
    int m_iPass;  // src: GUESS (confidence: low)
    int m_aiB[7];  // src: GUESS (confidence: low)
    int m_iList;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};

void Renderer_005c3d70::DrawAll()
{
    int iFirstList = m_iList;
    Item_005c3d70** ppkEnd = m_ppkItems + m_iSize;
    for (Item_005c3d70** ppkItem = m_ppkItems; ppkItem != ppkEnd; ++ppkItem)
        Draw(*ppkItem, m_iPass, m_iList, iFirstList);
    Clear();
}
