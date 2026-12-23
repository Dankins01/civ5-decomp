// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws a map of colored hexes: every odd row starts half a hex further right, and hexes without any opacity are left out.

// src: GUESS (confidence: low)
struct Color_005e87e0
{
    float m_fR;
    float m_fG;
    float m_fB;
    float m_fA;
};
// src: GUESS (confidence: low)
struct Hex_005e87e0
{
    int m_i00;
    Color_005e87e0 m_kColor;  // +0x04
};
// src: GUESS (confidence: low)
struct Hexes_005e87e0
{
    // src: GUESS (confidence: low)
    __forceinline const Hex_005e87e0& Get(unsigned int uiX, unsigned int uiY) const
    {
        unsigned int uiIndex = m_uiWidth * uiY + uiX;
        if (uiX >= m_uiWidth || uiY >= m_uiHeight)
            uiIndex = 0;
        return m_pkHexes[uiIndex];
    }

    int m_i00;
    Hex_005e87e0* m_pkHexes;  // +0x04
    int m_i08;
    int m_i0c;
    unsigned int m_uiWidth;   // +0x10
    unsigned int m_uiHeight;  // +0x14
};
// src: GUESS (confidence: low)
struct Layout_005e87e0
{
    unsigned int m_uiColumns;
    unsigned int m_uiRows;
    float m_fWidth;   // +0x08
    float m_fHeight;  // +0x0c
    float m_fLeft;    // +0x10
    float m_fTop;     // +0x14
};
// src: GUESS (confidence: low)
struct Batch_005e87e0
{
    char m_ac00[0xc];
    int m_iMesh;  // +0x0c
};
// src: GUESS (confidence: low)
class Queue_005e87e0
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iMesh, int iTechnique, short sCount);
};
// src: GUESS (confidence: low)
struct Point_005e87e0
{
    // src: GUESS (confidence: low)
    __forceinline Point_005e87e0(float fPosX, float fPosY) : x(fPosX), y(fPosY) {}
    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Constants_005e87e0
{
    // src: GUESS (confidence: low)
    __forceinline void SetPosition(const Point_005e87e0& kPoint)
    {
        m_fX = kPoint.x;
        m_fY = kPoint.y;
    }

    float m_fX;
    float m_fY;
    int m_i08;
    int m_i0c;
    Color_005e87e0 m_kColor;  // +0x10
};
// src: GUESS (confidence: low)
class ConstantBuffer_005e87e0
{
public:
    // src: GUESS (confidence: low) [0x007e1360]
    Constants_005e87e0* Map(Queue_005e87e0* pQueue);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unmap();
};
// src: GUESS (confidence: low)
struct Technique_005e87e0
{
    int m_i00;
    int m_iHandle;  // +0x04
    char m_ac08[0xc];
    ConstantBuffer_005e87e0* m_pConstants;  // +0x14
};
// src: GUESS (confidence: low)
class Drawer_005e87e0
{
public:
    // src: GUESS (confidence: low) [0x005e87e0]
    void Draw(const Layout_005e87e0* pLayout, const Hexes_005e87e0* pHexes, const Batch_005e87e0* pBatch);

    Technique_005e87e0* m_pTechnique;
    int m_i04;
    Queue_005e87e0* m_pQueue;  // +0x08
};

void Drawer_005e87e0::Draw(const Layout_005e87e0* pLayout, const Hexes_005e87e0* pHexes, const Batch_005e87e0* pBatch)
{
    float fY = pLayout->m_fHeight * 0.5f;
    for (unsigned int uiY = 0; uiY < pLayout->m_uiRows; ++uiY)
    {
        float fX = (uiY & 1) ? pLayout->m_fWidth * 0.5f : 0.0f;
        for (unsigned int uiX = 0; uiX < pLayout->m_uiColumns; ++uiX)
        {
            const int* pMesh = &pBatch->m_iMesh;
            if (pMesh)
            {
                const Hex_005e87e0& kHex = pHexes->Get(uiX, uiY);
                if (kHex.m_kColor.m_fA > 0.0f)
                {
                    Constants_005e87e0* pConstants = m_pTechnique->m_pConstants->Map(m_pQueue);
                    pConstants->SetPosition(Point_005e87e0(pLayout->m_fLeft + fX, pLayout->m_fTop + fY));
                    pConstants->m_kColor = kHex.m_kColor;
                    m_pTechnique->m_pConstants->Unmap();
                    m_pQueue->PushEntry(*pMesh, m_pTechnique->m_iHandle, 1);
                }
            }
            fX += pLayout->m_fWidth;
        }
        float fStep = pLayout->m_fHeight * 0.5f;
        fStep += pLayout->m_fHeight;
        fY = fStep + fY;
    }
}
