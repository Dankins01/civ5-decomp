// src: GUESS (confidence: low)
struct Layer_00520230
{
    char m_pad0[0x2d38];
    // src: GUESS (confidence: low)
    int m_iSide;
    char m_pad2d3c[0x9];
    // src: GUESS (confidence: low)
    bool m_bReady;
    char m_pad2d46[0x1a];
};

// src: GUESS (confidence: low)
class Layers_00520230
{
public:
    // src: GUESS (confidence: low) [0x00636ba0]
    Layer_00520230* GetOpponentLayer(int side);

    // src: GUESS (confidence: low) [0x006379a0]
    int GetStance(Layer_00520230* pLayer, int iState, int iKind);
};

int Layers_00520230::GetStance(Layer_00520230* pLayer, int iState, int iKind)
{
    if (iState == 0)
        return 2;
    if (iState == 1)
        return 1;
    if (iState == 2)
    {
        if (iKind == 3 || iKind == 5)
        {
            if (!pLayer->m_bReady && !GetOpponentLayer(pLayer->m_iSide)->m_bReady)
                return 2;
            return pLayer->m_iSide != 0 ? 3 : 4;
        }
        if (iKind == 4)
            return pLayer->m_iSide != 0 ? 5 : 0;
    }
    else if ((iState == 5 || iState == 6) && iKind == 3)
    {
        return pLayer->m_iSide != 0 ? 0 : 4;
    }
    return 0;
}
