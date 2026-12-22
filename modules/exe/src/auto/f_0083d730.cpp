// c5d-cflags: -/GL
// Walks a stack of layers from the top down, skipping the closed ones at the top, and joins each layer to the next.

// src: GUESS (confidence: low) [0x0083d400]
void JoinLayers_0083d400(int iTarget, int iKindA, int iKindB, int iOwner, int iUpper, int iLower);

// src: GUESS (confidence: low)
struct Layer_0083d730
{
    int m_iKindA;  // src: GUESS (confidence: low)
    int m_iKindB;  // src: GUESS (confidence: low)
    int m_ai08[6];
    int m_iHandle;  // +0x20, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class LayerStack_0083d730
{
public:
    // src: GUESS (confidence: low) [0x0083d730]
    void Join();
    char m_pad00[0x34];
    int m_iLayers;  // +0x34, src: GUESS (confidence: low)
    int m_38;
    int m_iOwner;   // +0x3c, src: GUESS (confidence: low)
    int m_iTarget;  // +0x40, src: GUESS (confidence: low)
    char m_pad44[0x1c];
    Layer_0083d730 m_akLayers[8];  // +0x60, src: GUESS (confidence: low)
};

void LayerStack_0083d730::Join()
{
    int iTop = m_iLayers - 2;
    if (iTop < 0)
        return;
    const Layer_0083d730* pLayer = &m_akLayers[iTop];
    while (pLayer->m_iKindA == 1 || pLayer->m_iKindB == 1)
    {
        --pLayer;
        --iTop;
    }
    int iLower = iTop;
    int iUpper = iLower + 1;
    while (iUpper > 0)
    {
        JoinLayers_0083d400(m_iTarget, m_akLayers[iLower].m_iKindA, m_akLayers[iLower].m_iKindB, m_iOwner,
                            m_akLayers[iUpper].m_iHandle, m_akLayers[iLower].m_iHandle);
        iUpper = iLower;
        --iLower;
    }
}
