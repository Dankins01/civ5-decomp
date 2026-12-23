// src: GUESS (confidence: low)
struct Point_0059faf0 {
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cells_0059faf0 {
public:
    // src: GUESS (confidence: low) [0x004d7440]
    void Mark(const Point_0059faf0& kPoint, int iValue);
private:
    int m_ai0[43];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Layer_0059faf0 {
    char m_ac0[0x84c];  // src: GUESS (confidence: low)
    Cells_0059faf0 m_kCells;  // src: GUESS (confidence: low)
    bool m_bDirty;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layers_0059faf0 {
public:
    // src: GUESS (confidence: low) [0x0059faf0]
    void Reset();
private:
    int m_ai0[3];  // src: GUESS (confidence: low)
    Layer_0059faf0* m_pkLayers;  // src: GUESS (confidence: low)
    int m_ai10[81];  // src: GUESS (confidence: low)
    Point_0059faf0 m_kPoint;  // src: GUESS (confidence: low)
    char m_ac15C[0x17c8c];  // src: GUESS (confidence: low)
    unsigned int m_uiLayers;  // src: GUESS (confidence: low)
};

void Layers_0059faf0::Reset()
{
    if (m_uiLayers > 0)
    {
        Point_0059faf0 kPoint = m_kPoint;
        m_pkLayers[0].m_kCells.Mark(kPoint, 3);
    }
    for (unsigned int i = 0; i < m_uiLayers; ++i)
        m_pkLayers[i].m_bDirty = false;
}
