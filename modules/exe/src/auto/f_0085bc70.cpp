// src: GUESS (confidence: low)
struct Node_0085bc70 {
    bool IsFree() const { return !m_bUsed; }
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiIndex : 31;
    unsigned int m_bUsed : 1;
    int m_iHandle;  // src: GUESS (confidence: low)
    int m_ai0C[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00869690]
void __cdecl SetScale_0085bc70(int iHandle, float fScale);
// src: GUESS (confidence: low)
class Nodes_0085bc70 {
public:
    bool IsValid(unsigned int i) const { return i != 0xffffffff && i < m_uiCount && !m_pkNodes[i].IsFree(); }
    Node_0085bc70* GetNodes() { return m_pkNodes; }
    int& GetValue(int i) { return m_pkNodes[i].m_iHandle; }
private:
    Node_0085bc70* m_pkNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Bodies_0085bc70 {
public:
    void SetBodyScale(unsigned int uiBody, const float& fScale);
private:
    int m_ai00[89];  // src: GUESS (confidence: low)
    Nodes_0085bc70 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0085bc70]
void Bodies_0085bc70::SetBodyScale(unsigned int uiBody, const float& fScale)
{
    if (m_kNodes.IsValid(uiBody))
    {
        Nodes_0085bc70& kNodes = m_kNodes;
        SetScale_0085bc70(kNodes.GetValue(uiBody), fScale > 0.0f ? fScale : 0.001f);
    }
}
