// c5d-cflags: -/EHsc -/GL
// Sets up the state that turns a picture with corrected brightness back into a linear one: a temporary target of the
// screen's size (one shared target if there is one), its constants and its renderer.

// src: GUESS (confidence: low)
struct Record_004b8190
{
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    char m_ac10[0x8];
    short m_sTarget;    // +0x18, src: GUESS (confidence: low)
    char m_ac1a[0x32];
    short m_s4c;
    char m_ac4e[0x2e];
    bool m_b7c;
    bool m_b7d;
    bool m_b7e;
};
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: medium) [0x00823b90]
    void GetBackBufferSize(unsigned int* puiWidth, unsigned int* puiHeight);
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int iWidth, int iHeight, int iCount, int iFormat, const char* szName, int iMode, int iFlags);
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_004b8190** ppRecord, int* piHandle, int iConstants);
    // src: GUESS (confidence: low) [0x00823180]
    int CreateState(int iKind, int iMode, int i2, int i3);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004b8280* g_pRenderer_004b8280;
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x004e3000]
    int AddRef(int iHandle);
    int m_i00;
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low) [0x007f7760]
void MakeConstants_004b8190(int iConstants, int* piOut);
// src: GUESS (confidence: low) [0x00c16532]
extern bool g_bLinearize_00c16532;
// src: GUESS (confidence: low) [0x00c26868]
extern int g_iSharedTarget_00c26868;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;
// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;

// src: GUESS (confidence: low)
struct State_004b8280
{
    // src: GUESS (confidence: low) [0x004b8190]
    void Init();
    int m_iCached;  // src: GUESS (confidence: low)
    int m_iState;   // +0x04, src: GUESS (confidence: low)
    int m_iHandle;  // +0x08, src: GUESS (confidence: low)
    int m_i0c;
};

void State_004b8280::Init()
{
    unsigned int uiWidth;
    unsigned int uiHeight;
    g_pRenderer_004b8280->GetBackBufferSize(&uiWidth, &uiHeight);
    if (g_bLinearize_00c16532)
    {
        if (g_iSharedTarget_00c26868 != 0)
        {
            m_iCached = g_iSharedTarget_00c26868;
            g_kCache_03fcf180.AddRef(m_iCached);
        }
        else
        {
            m_iCached = g_pRenderer_004b8280->AddTarget(g_iWidth_00583610, g_iHeight_00583610, 1, 10, "LinearizeTemp",
                                                        1, 0);
        }
        MakeConstants_004b8190(0x28, &m_i0c);
        Record_004b8190* pRecord;
        g_pRenderer_004b8280->AcquireRecord(&pRecord, &m_iHandle, 0x28);
        pRecord->m_i04 = 1;
        pRecord->m_i08 = 1;
        pRecord->m_i0c = 2;
        pRecord->m_b7e = true;
        pRecord->m_b7c = true;
        pRecord->m_sTarget = m_iCached;
        pRecord->m_s4c = 10;
        m_iState = g_pRenderer_004b8280->CreateState(1, 2, 0, 0);
    }
}
