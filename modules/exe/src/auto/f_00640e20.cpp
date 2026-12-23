// src: GUESS (confidence: low)
struct Layer_00640e20 {
    char m_ac00[0x2d3c];  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
    char m_ac2D3D[0x23];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layers_00640e20 {
public:
    void Update(int iLayer);
private:
    // src: GUESS (confidence: low) [0x006379a0]
    int GetStance(Layer_00640e20* pkLayer, int iA, int iB);
    // src: GUESS (confidence: low) [0x00640c60]
    void UpdateA(Layer_00640e20* pkLayer);
    // src: GUESS (confidence: low) [0x00640b60]
    void UpdateB(Layer_00640e20* pkLayer);
    // src: GUESS (confidence: low) [0x0063ecb0]
    void UpdateC(Layer_00640e20* pkLayer);
    char m_ac00[0x270];  // src: GUESS (confidence: low)
    Layer_00640e20 m_akLayers[68];  // src: GUESS (confidence: low)
    char m_acPad[0xc14fc - 0x270 - 68 * 0x2d60];  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00640e20]
void Layers_00640e20::Update(int iLayer)
{
    Layer_00640e20& kLayer = m_akLayers[iLayer];
    if (kLayer.m_bActive)
    {
        switch (GetStance(&kLayer, m_iA, m_iB))
        {
        case 2:
            UpdateA(&kLayer);
            break;
        case 3:
            UpdateB(&kLayer);
            break;
        case 4:
            UpdateC(&kLayer);
            break;
        }
    }
}
