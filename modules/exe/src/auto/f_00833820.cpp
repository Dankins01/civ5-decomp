// BeginBatch overload with four vertex buffers and no textures; forwards to 0x00833030.

// src: GUESS (confidence: high)
struct BatchVec4_008337a0
{
    BatchVec4_008337a0(const BatchVec4_008337a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}

    float x;
    float y;
    float z;
    float w;
};

// src: GUESS (confidence: medium)
class DrawBatchQueue_008337a0
{
public:
    // src: GUESS (confidence: medium) [0x00833030]
    unsigned int BeginBatch(
        void* pVB0, void* pVB1, void* pVB2, void* pVB3,
        void* pTex0, void* pTex1, void* pTex2, void* pTex3,
        void* pIB, unsigned int uiParam40, unsigned int uiParam44,
        void* pEffect, void* pTechnique, BatchVec4_008337a0 vColor,
        float fSortKey, bool bFlag49, bool bFlag48, unsigned int uiParam78);

    // src: GUESS (confidence: medium) [0x00833820]
    unsigned int BeginBatch(
        void* pVB0, void* pVB1, void* pVB2, void* pVB3,
        void* pIB, unsigned int uiParam40, unsigned int uiParam44,
        void* pEffect, void* pTechnique, BatchVec4_008337a0 vColor,
        float fSortKey, bool bFlag49, bool bFlag48, unsigned int uiParam78);
};

unsigned int DrawBatchQueue_008337a0::BeginBatch(
    void* pVB0, void* pVB1, void* pVB2, void* pVB3,
    void* pIB, unsigned int uiParam40, unsigned int uiParam44,
    void* pEffect, void* pTechnique, BatchVec4_008337a0 vColor,
    float fSortKey, bool bFlag49, bool bFlag48, unsigned int uiParam78)
{
    return BeginBatch(pVB0, pVB1, pVB2, pVB3, 0, 0, 0, 0, pIB, uiParam40, uiParam44,
        pEffect, pTechnique, vColor, fSortKey, bFlag49, bFlag48, uiParam78);
}
