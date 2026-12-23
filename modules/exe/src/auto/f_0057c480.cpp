// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Draws a light's stencil shape in its three passes.
// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(const BatchVec4_008337a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};

// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    unsigned int BeginBatch(void* pVB, void* pIB, unsigned int uiParam40, unsigned int uiParam44, void* pEffect,
                            void* pTechnique, BatchVec4_008337a0 vColor, float fSortKey, bool bFlag49, bool bFlag48,
                            // src: GUESS (confidence: low) [0x008337a0]
                            unsigned int uiParam78);
};
// c5d-review: BeginBatch as this function calls it: the next to last argument is a byte (0xff here), which the
// name upstream has declares as a bool, so it is called through a pointer type.
typedef unsigned int (DrawBatchQueue_008337a0::*BeginBatch_0057c480)(void*, void*, unsigned int, unsigned int, void*, void*,
                                                              // src: GUESS (confidence: low)
                                                              BatchVec4_008337a0, float, bool, unsigned char, unsigned int);

// src: GUESS (confidence: low)
class UnkEntryWriter_00833ba0
{
public:
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};

// src: GUESS (confidence: low)
struct Command_0057c410;
// src: GUESS (confidence: low)
struct Matrix_0057c410;
// src: GUESS (confidence: low)
struct Vector4_0057c410
{
    // src: GUESS (confidence: low)
    Vector4_0057c410(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};

// src: GUESS (confidence: low)
class DrawContext_0057c410
{
public:
    // src: GUESS (confidence: low) [0x0057c410]
    void PushTransform(Command_0057c410* pCommand, const Matrix_0057c410* pMatrix, const Vector4_0057c410* pColour);
    // src: GUESS (confidence: low) [0x0057c480]
    void DrawStencil(void* pVB, void* pIB, Command_0057c410* pCommand, const Matrix_0057c410* pMatrix);
    __forceinline void DrawPass(void* pVB, void* pIB, Command_0057c410* pCommand, const Matrix_0057c410* pMatrix, const unsigned int& uiState,
                  // src: GUESS (confidence: low)
                  const char* szTechnique)
    {
        (m_pQueue->*(BeginBatch_0057c480)&DrawBatchQueue_008337a0::BeginBatch)(pVB, pIB, 3, uiState, 0, (void*)szTechnique,
            BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, 0xff, m_uiStencil);
        Vector4_0057c410 kWhite(1.0f, 1.0f, 1.0f, 1.0f);
        PushTransform(pCommand, pMatrix, &kWhite);
        reinterpret_cast<UnkEntryWriter_00833ba0*>(m_pQueue)->Commit();
    }
    // src: GUESS (confidence: low)
    int m_ai00[5];
    // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pQueue;
    // src: GUESS (confidence: low)
    int m_ai18[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiStencil;
    // src: GUESS (confidence: low)
    int m_ai24[33];
    // src: GUESS (confidence: low)
    unsigned int m_uiState1;
    // src: GUESS (confidence: low)
    int m_iac;
    // src: GUESS (confidence: low)
    unsigned int m_uiState2;
    // src: GUESS (confidence: low)
    unsigned int m_uiState3;
};

void DrawContext_0057c410::DrawStencil(void* pVB, void* pIB, Command_0057c410* pCommand, const Matrix_0057c410* pMatrix)
{
    DrawPass(pVB, pIB, pCommand, pMatrix, m_uiState1, "lightstencil1");
    DrawPass(pVB, pIB, pCommand, pMatrix, m_uiState2, "lightstencil2");
    DrawPass(pVB, pIB, pCommand, pMatrix, m_uiState3, "lightstencil3");
}
