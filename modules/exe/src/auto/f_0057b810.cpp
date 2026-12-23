// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// src: GUESS (confidence: low)
struct Color_0057b810 {
    __forceinline Color_0057b810(float fR, float fG, float fB, float fA) : m_fR(fR), m_fG(fG), m_fB(fB), m_fA(fA) {}
    __forceinline Color_0057b810(const Color_0057b810& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class BatchQueue_0057b810 {
public:
    // src: GUESS (confidence: low) [0x008337a0]
    unsigned int BeginBatch(void* pvTarget, void* pvDepth, unsigned int uiKind, unsigned int uiState, void* pvTexture, const char* szTechnique, Color_0057b810 kClear, float fDepth, unsigned char ucStencil, unsigned char ucMask, unsigned int uiPass);
    // src: GUESS (confidence: low) [0x00832e00]
    void Push(unsigned int uiRecord, int iValue, short sKind);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};
// src: GUESS (confidence: low)
struct Record_0057b810 {
    unsigned short m_usSize;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_ai10[27];  // src: GUESS (confidence: low)
    unsigned char m_uc7C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Device_0057b810 {
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void Acquire(Record_0057b810** ppkRecord, unsigned int* puiRecord, short sSize);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int Release(unsigned int uiRecord);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Device_0057b810* g_pkDevice_0057b810;
// src: GUESS (confidence: low)
struct Mesh_0057b810 {
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_0057b810 {
public:
    void ClearAlpha(void* pvTarget, void* pvDepth);
private:
    int m_ai00[5];  // src: GUESS (confidence: low)
    BatchQueue_0057b810* m_pkQueue;  // src: GUESS (confidence: low)
    int m_ai18[2];  // src: GUESS (confidence: low)
    unsigned int m_uiPass;  // src: GUESS (confidence: low)
    int m_ai24[9];  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    int m_i4C;  // src: GUESS (confidence: low)
    int m_i50;  // src: GUESS (confidence: low)
    int m_ai54[6];  // src: GUESS (confidence: low)
    Mesh_0057b810* m_pkMesh;  // src: GUESS (confidence: low)
    int m_ai70[22];  // src: GUESS (confidence: low)
    unsigned int m_uiState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0057b810]
void Drawer_0057b810::ClearAlpha(void* pvTarget, void* pvDepth)
{
    m_pkQueue->BeginBatch(pvTarget, pvDepth, 2, m_uiState, 0, "ClearAlpha", Color_0057b810(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, 0, 4, m_uiPass);
    Record_0057b810* pkRecord;
    unsigned int uiRecord;
    g_pkDevice_0057b810->Acquire(&pkRecord, &uiRecord, 0x21);
    pkRecord->m_i0C = 2;
    pkRecord->m_i04 = m_i50;
    pkRecord->m_i08 = m_i48;
    pkRecord->m_uc7C = 0;
    pkRecord->m_usSize = 0x21;
    m_pkQueue->Push(uiRecord, m_pkMesh->m_i04, 1);
    g_pkDevice_0057b810->Release(uiRecord);
    m_pkQueue->Commit();
}
