// c5d-cflags: -/GL
// Fills the constants an item is drawn with: its own matrix and the one shared by the whole list.

// src: GUESS (confidence: low)
struct Matrix_0059fdc0
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Constants_0059fdc0
{
    Matrix_0059fdc0 m_kItem;    // src: GUESS (confidence: low)
    Matrix_0059fdc0 m_kShared;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ConstantBuffer_0059fdc0
{
public:
    // src: GUESS (confidence: low) [0x007e1320]
    Constants_0059fdc0* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);
    char m_ac[0x1c];
};
// src: GUESS (confidence: low) [0x04daec48]
extern ConstantBuffer_0059fdc0 g_akBuffers_0059fdc0[];
// src: GUESS (confidence: low)
class ItemList_0059fdc0
{
public:
    // src: GUESS (confidence: low) [0x0085e550]
    Matrix_0059fdc0* GetItem(int iItem);
    char m_pad00[0x10];
    Matrix_0059fdc0 m_kShared;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scene_0059fdc0
{
    char m_pad00[0x18];
    int* m_piBuffers;            // +0x18, src: GUESS (confidence: low)
    char m_pad1c[0x18];
    ItemList_0059fdc0 m_kItems;  // +0x34, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_0059fdc0
{
public:
    // src: GUESS (confidence: low) [0x0059fdc0]
    void SetConstants(int iItem);
    Scene_0059fdc0* m_pScene;  // src: GUESS (confidence: low)
};

void Drawer_0059fdc0::SetConstants(int iItem)
{
    ItemList_0059fdc0& kItems = m_pScene->m_kItems;
    ConstantBuffer_0059fdc0& kBuffer = g_akBuffers_0059fdc0[m_pScene->m_piBuffers[iItem]];
    Constants_0059fdc0* pConstants = kBuffer.Map(0);
    pConstants->m_kItem = *kItems.GetItem(iItem);
    pConstants->m_kShared = kItems.m_kShared;
    kBuffer.Unmap(0);
}
