// src: GUESS (confidence: low)
struct Node_007898b0 {
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_007898b0 {
    Iterator_007898b0(Node_007898b0* pkNode) : m_pkNode(pkNode) {}
    Iterator_007898b0(const Iterator_007898b0& kOther) : m_pkNode(kOther.m_pkNode) {}
    Node_007898b0* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_007898b0 {
public:
    // src: GUESS (confidence: low) [0x007883a0]
    Iterator_007898b0 Erase(Node_007898b0* pkWhere);
    int m_i00;  // src: GUESS (confidence: low)
    Node_007898b0** m_ppkHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_007898b0 {
public:
    // src: GUESS (confidence: low) [0x007907f0]
    void Set(const int* piKey, const float* pfValue);
};
// src: GUESS (confidence: low) [0x02c63570]
extern Table_007898b0 g_kTable_007898b0;
// src: GUESS (confidence: low)
class Screen_007898b0 {
public:
    void Clear();
private:
    int m_ai00[577];  // src: GUESS (confidence: low)
    Map_007898b0 m_kMap;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007898b0]
void Screen_007898b0::Clear()
{
    Node_007898b0* pkNode = *m_kMap.m_ppkHead;
    while (pkNode != (Node_007898b0*)m_kMap.m_ppkHead)
    {
        float fValue = 1.0f;
        g_kTable_007898b0.Set(&pkNode->m_iKey, &fValue);
        pkNode = m_kMap.Erase(pkNode).m_pkNode;
    }
}
