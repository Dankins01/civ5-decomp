// src: GUESS (confidence: low)
struct Vec_005988b0 {
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_005988b0 {
    // src: GUESS (confidence: low) [0x0059bba0]
    void Update(const Vec_005988b0& kPosition);
    int m_ai00[28];  // src: GUESS (confidence: low)
    int m_iPosition;  // src: GUESS (confidence: low)
    int m_ai74[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005988b0 {
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Item_005988b0 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_005988b0 {
public:
    unsigned int GetNext(unsigned int ui) const { return ui == 0xfffffff ? m_uiFirst : m_pkNodes[ui].m_uiNext; }
    Node_005988b0* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_005988b0 {
public:
    void UpdateAll();
private:
    int m_ai00[32];  // src: GUESS (confidence: low)
    List_005988b0 m_kItems;  // src: GUESS (confidence: low)
    Vec_005988b0* m_pkPositions;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005988b0]
void Owner_005988b0::UpdateAll()
{
    for (unsigned int ui = m_kItems.m_uiFirst; ui != 0xfffffff; ui = m_kItems.GetNext(ui))
    {
        m_kItems.m_pkNodes[ui].m_kValue.Update(m_pkPositions[m_kItems.m_pkNodes[ui].m_kValue.m_iPosition]);
    }
}
