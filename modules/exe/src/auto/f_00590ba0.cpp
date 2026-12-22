class Object_00590ba0;
// src: GUESS (confidence: low)
struct Item_00590ba0 {
    Object_00590ba0* m_pkObject;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_aiC[3];  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_ai1C[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Items_00590ba0 {
    typedef Item_00590ba0* Iterator_00590ba0;
    Iterator_00590ba0 begin() { return m_pkItems; }
    Iterator_00590ba0 end() { return m_pkItems + m_iItems; }
    Item_00590ba0* m_pkItems;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00590ba0 {
public:
    // src: GUESS (confidence: low) [0x00590ba0]
    void DrawAll(int iPass);
private:
    // src: GUESS (confidence: low) [0x00590530]
    void Draw(int iB, int iPass, int iC, int iFlags);
    int m_ai0[7];  // src: GUESS (confidence: low)
    Items_00590ba0 m_kItems;  // src: GUESS (confidence: low)
};

void Object_00590ba0::DrawAll(int iPass)
{
    for (Items_00590ba0::Iterator_00590ba0 it = m_kItems.begin(); it != m_kItems.end(); ++it)
        it->m_pkObject->Draw(it->m_iB, iPass, it->m_iC, it->m_i18);
}
