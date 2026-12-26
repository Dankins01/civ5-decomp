// c5d-cflags: -/EHsc -/GL
// Fills in what the graphics card needs to know about a stack of layers, then joins the layers and copies them.
// src: GUESS (confidence: low)
struct Layer_0083d730
{
    int m_iKindA;  // src: GUESS (confidence: low)
    int m_iKindB;  // src: GUESS (confidence: low)
    unsigned int m_uiVertices;  // +0x08, src: GUESS (confidence: low)
    int m_ai0c[3];
    int m_iFormatA;             // +0x18, src: GUESS (confidence: low)
    int m_iFormatB;             // +0x1c, src: GUESS (confidence: low)
    int m_iHandle;              // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_0083d840
{
    int m_iKindA;  // src: GUESS (confidence: low)
    int m_iKindB;  // src: GUESS (confidence: low)
    int m_iUsed;  // src: GUESS (confidence: low)
    int m_iFormatA;  // src: GUESS (confidence: low)
    int m_iFormatB;  // src: GUESS (confidence: low)
    int m_iBuffer;  // +0x14, src: GUESS (confidence: low)
    int m_ai18[5];
};
// src: GUESS (confidence: low)
struct Description_0083d840
{
    int m_ai00[2];
    int m_iKindA;                 // +0x08, src: GUESS (confidence: low)
    int m_iKindB;                 // +0x0c, src: GUESS (confidence: low)
    int m_iUsed;                  // +0x10, src: GUESS (confidence: low)
    int m_i14;
    unsigned int m_uiBits;        // +0x18, src: GUESS (confidence: low)
    int m_ai1c[5];
    Slot_0083d840 m_akSlots[16];  // +0x30, src: GUESS (confidence: low)
    int m_ai2f0[13];
    int m_iSlots;                 // +0x324, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LayerStack_0083d730
{
public:
    // src: GUESS (confidence: low) [0x0083d730]
    void Join();
    // src: GUESS (confidence: low) [0x0083d7b0]
    void Copy(Description_0083d840* pkOut);
    // src: GUESS (confidence: low) [0x0083d840]
    bool Finish(Description_0083d840* pkOut);
    char m_ac00[0x34];
    unsigned int m_uiLayers;  // +0x34, src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_ai3c[9];
    Layer_0083d730 m_akLayers[8];  // +0x60, src: GUESS (confidence: low)
};
bool LayerStack_0083d730::Finish(Description_0083d840* pkOut)
{
    pkOut->m_iKindA = m_akLayers[0].m_iKindA;
    pkOut->m_iKindB = m_akLayers[0].m_iKindB;
    pkOut->m_iUsed = 1;
    pkOut->m_iSlots = m_uiLayers;
    for (unsigned int i = 0; i < m_uiLayers; ++i)
    {
        pkOut->m_akSlots[i].m_iKindA = m_akLayers[i].m_iKindA;
        pkOut->m_akSlots[i].m_iKindB = m_akLayers[i].m_iKindB;
        pkOut->m_akSlots[i].m_iUsed = 1;
        pkOut->m_akSlots[i].m_iFormatA = m_akLayers[i].m_iFormatA;
        pkOut->m_akSlots[i].m_iFormatB = m_akLayers[i].m_iFormatB;
    }
    for (unsigned int i = m_uiLayers; i < 16; ++i)
    {
        pkOut->m_akSlots[i].m_iKindA = pkOut->m_akSlots[i].m_iKindB = pkOut->m_akSlots[i].m_iUsed = 0;
        pkOut->m_akSlots[i].m_iFormatA = pkOut->m_akSlots[i].m_iFormatB = 0;
    }
    Join();
    Copy(pkOut);
    return true;
}
