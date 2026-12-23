// c5d-cflags: -/EHsc -/GL
// Draws the path that a unit will take: one batch for each of the two parts, and the light shaft above the part
// that has it.

// src: GUESS (confidence: low)
struct Color_005c0fd0
{
    // src: GUESS (confidence: low)
    __forceinline Color_005c0fd0(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    __forceinline Color_005c0fd0(const Color_005c0fd0& k) : r(k.r), g(k.g), b(k.b), a(k.a) {}

    float r;
    float g;
    float b;
    float a;
};

// src: GUESS (confidence: low)
class DrawBatchQueue_005c0fd0
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pView, int iLayer, int iSort, int iMode, const char* szName,
                            Color_005c0fd0 kColor, float fDepth, bool bA, bool bB, unsigned int uiFlags);
    // src: GUESS (confidence: low) [0x00832f10]
    void Add(int iRequest, int iMask);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iBatch);
};

// src: GUESS (confidence: low)
struct Shape_005c0fd0
{
    int m_ai00[3];
    int m_iRequest;  // +0x0c
};

// src: GUESS (confidence: low)
class PathDrawer_005c0fd0
{
public:
    // src: GUESS (confidence: low) [0x005c0fd0]
    void Draw(void* pView);
    // src: GUESS (confidence: low) [0x005c0ea0]
    void Bind(int iPart, int iPass);

    char m_ac0000[0x48];
    DrawBatchQueue_005c0fd0* m_pQueue;  // +0x0048
    Shape_005c0fd0* m_apParts[2];       // +0x004c
    int m_ai0054[2];
    Shape_005c0fd0* m_pShaft;           // +0x005c
    char m_ac0060[0x5e84 - 0x60];
    unsigned int m_uiPoints;             // +0x5e84
    char m_ac5e88[0x5f20 - 0x5e88];
    bool m_bShaft;                       // +0x5f20
    char m_ac5f21[7];
    unsigned int m_uiShaftPart;          // +0x5f28
    int m_iShaftLayer;                   // +0x5f2c
};

void PathDrawer_005c0fd0::Draw(void* pView)
{
    int iMode = m_uiPoints > 0 ? 0 : 2;
    for (unsigned int uiPart = 0; uiPart < 2; ++uiPart)
    {
        if (m_uiPoints > 0)
        {
            m_pQueue->BeginBatch(pView, 8, 4, 2, "Movement Path", Color_005c0fd0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f,
                                 false, false, 0);
            Bind(uiPart, 0);
            m_pQueue->Add(m_apParts[uiPart]->m_iRequest, -1);
            m_pQueue->Enqueue(m_pQueue->Commit());
        }
        if (m_bShaft && m_uiShaftPart == uiPart)
        {
            m_pQueue->BeginBatch(pView, m_iShaftLayer, 4, iMode, "God Ray", Color_005c0fd0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f,
                                 false, false, 0);
            Bind(uiPart, 1);
            m_pQueue->Add(m_pShaft->m_iRequest, -1);
            m_pQueue->Enqueue(m_pQueue->Commit());
        }
    }
}
