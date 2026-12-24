// BeginBatch overload with one vertex buffer, two flags of its own, no textures and no index buffer; forwards to 0x00833250.
// src: GUESS (confidence: low)
struct BatchVec4_00833250
{
    BatchVec4_00833250(const BatchVec4_00833250& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float x;
    float y;
    float z;
    float w;
};

// src: GUESS (confidence: low)
class DrawBatchQueue_00833250
{
public:
    // src: GUESS (confidence: medium) [0x00833250]
    unsigned int BeginBatch(
        void* pVB0, bool bFlag24, bool bFlag28,
        void* pTex0, void* pTex1, void* pTex2, void* pTex3,
        void* pIB, unsigned int uiParam40, unsigned int uiParam44,
        void* pEffect, void* pTechnique, BatchVec4_00833250 vColor,
        float fSortKey, bool bFlag49, bool bFlag48, unsigned int uiParam78);
    // src: GUESS (confidence: medium) [0x008338b0]
    unsigned int BeginBatch(
        void* pVB0, bool bFlag24, bool bFlag28,
        unsigned int uiParam40, unsigned int uiParam44,
        void* pEffect, void* pTechnique, BatchVec4_00833250 vColor,
        float fSortKey, bool bFlag49, bool bFlag48, unsigned int uiParam78);
};

unsigned int DrawBatchQueue_00833250::BeginBatch(
    void* pVB0, bool bFlag24, bool bFlag28,
    unsigned int uiParam40, unsigned int uiParam44,
    void* pEffect, void* pTechnique, BatchVec4_00833250 vColor,
    float fSortKey, bool bFlag49, bool bFlag48, unsigned int uiParam78)
{
    return BeginBatch(pVB0, bFlag24, bFlag28, 0, 0, 0, 0, 0, uiParam40, uiParam44, pEffect, pTechnique, vColor,
        fSortKey, bFlag49, bFlag48, uiParam78);
}
