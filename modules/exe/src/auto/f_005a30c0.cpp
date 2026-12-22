// src: GUESS (confidence: low)
struct Layer_005a30c0 {
    float m_fStart;  // src: GUESS (confidence: low)
    int m_ai4[4];  // src: GUESS (confidence: low)
    float m_fEnd;  // src: GUESS (confidence: low)
    int m_ai18[138];  // src: GUESS (confidence: low)
};
class Layers_005a30c0;
// src: GUESS (confidence: low) [0x00c2ea54]
extern Layers_005a30c0* g_pkCurrent_005a30c0;
// src: GUESS (confidence: low)
class Layers_005a30c0 {
public:
    // src: GUESS (confidence: low) [0x005a30c0]
    void Begin(int iFrame, float fEnd, float fUnused, float fStart);
private:
    // src: GUESS (confidence: low) [0x005a2190]
    void Prepare(int iFrame);
    unsigned int m_uiLayers;  // src: GUESS (confidence: low)
    int m_ai4[473];  // src: GUESS (confidence: low)
    Layer_005a30c0 m_akLayers[15];  // src: GUESS (confidence: low)
    int m_ai2928[7];  // src: GUESS (confidence: low)
    void* m_pCursor;  // src: GUESS (confidence: low)
    int m_ai2948[1];  // src: GUESS (confidence: low)
};

void Layers_005a30c0::Begin(int iFrame, float fEnd, float, float fStart)
{
    Prepare(iFrame);
    for (unsigned int i = 0; i < m_uiLayers; ++i)
    {
        m_akLayers[i].m_fStart = fStart;
        m_akLayers[i].m_fEnd = fEnd;
    }
    m_pCursor = m_ai2948;
    g_pkCurrent_005a30c0 = this;
}
