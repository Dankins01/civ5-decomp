// c5d-cflags: -/EHsc -/GL +/GS-
// Sets up the drawing of the culture borders: camera, textures, shader and the indices of the border strips; then signs
// up for the two events that change them.

// src: GUESS (confidence: low)
struct Matrix_004edef0
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
class Camera_004edef0
{
public:
    // src: GUESS (confidence: low) [0x00664480]
    Matrix_004edef0 GetView() const;
    // src: GUESS (confidence: low) [0x006644b0]
    Matrix_004edef0 GetProjection() const;
};
// src: GUESS (confidence: low)
struct Scene_004edef0
{
    // src: GUESS (confidence: low)
    __forceinline void TakeCamera()
    {
        m_kView = m_kCamera.GetView();
        m_kProjection = m_kCamera.GetProjection();
    }

    Matrix_004edef0 m_kView;
    Matrix_004edef0 m_kProjection;  // +0x40
    Camera_004edef0 m_kCamera;      // +0x80
};
// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low)
class Shader_004edef0
{
public:
    // src: GUESS (confidence: low) [0x007e51a0]
    Shader_004edef0();

    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
class Renderer_004edef0
{
public:
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndexBuffer(int iUsage, unsigned int uiCount, int iUnknownA, int iUnknownB);
    // src: GUESS (confidence: low) [0x00824f20]
    int* LockIndexBuffer(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iOffset, int iBytes);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004edef0* g_pRenderer_004edef0;
// The indices of one strip.
// src: GUESS (confidence: low) [0x00a29b80]
extern const int g_aiStrip_004edef0[0x36];
// src: GUESS (confidence: low) [0x004edcb0]
void PostNetSession_004edcb0(int iValue);
// src: GUESS (confidence: low) [0x004edd10]
void PostNetSession_004edd10(int iValue);

// src: GUESS (confidence: low)
class __single_inheritance Borders_004edef0;
// src: GUESS (confidence: low)
struct Delegate_004edef0
{
    void* m_pUnused;
    Borders_004edef0* m_pObject;
    void (Borders_004edef0::*m_pMethod)();
};
// src: GUESS (confidence: low)
class Borders_004edef0
{
public:
    // src: GUESS (confidence: low) [0x004edef0]
    void Create();
    // src: GUESS (confidence: low) [0x004eaa80]
    void LoadTextures();
    // src: GUESS (confidence: low) [0x004ede30]
    void OnEvent_004ede30();
    // src: GUESS (confidence: low) [0x004e8e80]
    void OnEvent_004e8e80();
    // src: GUESS (confidence: low)
    __forceinline void Listen(void (*pPost)(int), void (Borders_004edef0::*pMethod)())
    {
        Delegate_004edef0 kDelegate;
        kDelegate.m_pMethod = pMethod;
        kDelegate.m_pObject = this;
        pPost((int)&kDelegate);
    }

    int m_i00;
    Scene_004edef0 m_kScene;       // +0x00004
    char m_ac00088[0x9c5c];
    unsigned char m_ucPlayer;        // +0x09ce4
    char m_ac09ce5[0x707b];
    Shader_004edef0* m_pShader;    // +0x10d60
    char m_ac10d64[0xc];
    int m_iVisible;                  // +0x10d70
    char m_ac10d74[0x3c];
    int m_iIndexBuffer;              // +0x10db0
};

void Borders_004edef0::Create()
{
    m_ucPlayer = 0xff;
    m_kScene.TakeCamera();
    LoadTextures();
    m_iVisible = 1;
    m_pShader = new (1, ".\\App\\Graphics\\CultureBorders.cpp", 0x86, 0x2a, 0) Shader_004edef0;
    m_iIndexBuffer = g_pRenderer_004edef0->CreateIndexBuffer(1, 0x36000, 0, 0);
    int* pIndex = g_pRenderer_004edef0->LockIndexBuffer(m_iIndexBuffer, 0);
    int iBase = 0;
    for (int iStrip = 0; iStrip < 0x1000; ++iStrip)
    {
        const int* pSource = g_aiStrip_004edef0;
        for (int i = 0; i < 0x36; ++i)
            *pIndex++ = *pSource++ + iBase;
        iBase += 0x18;
    }
    g_pRenderer_004edef0->UnlockIndexBuffer(m_iIndexBuffer, 0, 0);
    Listen(PostNetSession_004edcb0, &Borders_004edef0::OnEvent_004ede30);
    Listen(PostNetSession_004edd10, &Borders_004edef0::OnEvent_004e8e80);
}
