// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets the leader scene's view up: listens to its messages, reads the graphics settings into the renderer
// and puts the camera's defaults in place.

// src: GUESS (confidence: low)
struct Handler_0058b130
{
    // src: GUESS (confidence: low)
    __forceinline Handler_0058b130(void* pContext, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pContext = pContext;
    }
    int m_iUnset;
    void* m_pContext;
    void (*m_pfnHandler)();
};
// The posts, each for a message of its own.
// src: GUESS (confidence: low) [0x0058abc0]
void Post0_0058b130(const Handler_0058b130& kHandler);
// src: GUESS (confidence: low) [0x0058ac20]
void Post1_0058b130(const Handler_0058b130& kHandler);
// src: GUESS (confidence: low) [0x0058ac80]
void Post2_0058b130(const Handler_0058b130& kHandler);
// src: GUESS (confidence: low) [0x0058ace0]
void Post3_0058b130(const Handler_0058b130& kHandler);
// src: GUESS (confidence: low) [0x0058ad40]
void Post4_0058b130(const Handler_0058b130& kHandler);
// src: GUESS (confidence: low) [0x0049ad20]
void Post5_0058b130(const Handler_0058b130& kHandler);
// The messages' handlers, which are methods.
// src: GUESS (confidence: low) [0x00589d20]
void OnMessage0_0058b130();
// src: GUESS (confidence: low) [0x00589410]
void OnMessage1_0058b130();
// src: GUESS (confidence: low) [0x0058af10]
void OnMessage2_0058b130();
// src: GUESS (confidence: low) [0x0058b020]
void OnMessage3_0058b130();
// src: GUESS (confidence: low) [0x00589440]
void OnMessage4_0058b130();
// src: GUESS (confidence: low) [0x00589600]
void OnMessage5_0058b130();
// src: GUESS (confidence: low) [0x0056bc50]
void ReservePools_0058b130();

// The graphics settings.
// src: GUESS (confidence: low) [0x00c16498]
extern bool g_bFlag0_0058b130;
// src: GUESS (confidence: low) [0x00c16499]
extern bool g_bFlag1_0058b130;
// src: GUESS (confidence: low) [0x00c1649c]
extern bool g_bFull_0058b130;
// src: GUESS (confidence: low) [0x00c164a0]
extern int g_iSize_0058b130;
// src: GUESS (confidence: low) [0x00c164a4]
extern int g_iQuality_0058b130;
// src: GUESS (confidence: low) [0x00c164a8]
extern int g_iSamples_0058b130;
// src: GUESS (confidence: low) [0x00c164ac]
extern float g_fOffset_0058b130;
// src: GUESS (confidence: low) [0x00c164b0]
extern float g_fAspect_0058b130;
// src: GUESS (confidence: low) [0x00c164b4]
extern bool g_bA_0058b130;
// src: GUESS (confidence: low) [0x00c164b5]
extern bool g_bB_0058b130;
// src: GUESS (confidence: low) [0x00c164b6]
extern bool g_bC_0058b130;
// src: GUESS (confidence: low) [0x00c164c0]
extern bool g_bD_0058b130;
// src: GUESS (confidence: low) [0x00c164c2]
extern bool g_bActive_0058b130;
// src: GUESS (confidence: low) [0x02cdad9c]
extern int g_iShaderModel_0058b130;
// src: GUESS (confidence: low)
class Lists_0058b130
{
public:
    // src: GUESS (confidence: low) [0x00564a70]
    void ReserveAll();
};
// src: GUESS (confidence: low) [0x00c27228]
extern Lists_0058b130 g_kLists_0058b130;
// src: GUESS (confidence: low)
class Channels_0058b130
{
public:
    // src: GUESS (confidence: low) [0x00589640]
    void Create(unsigned int uiCount);
    void* m_apInput[8];
    void* m_apOutput[8];    // +0x20
    void* m_apState[8];
};
// src: GUESS (confidence: low) [0x05df6018]
extern Channels_0058b130 g_kChannels_0058b130;

// src: GUESS (confidence: low)
class Renderer_0058b130
{
public:
    // src: GUESS (confidence: low) [0x00583d90]
    void Initialize(bool bD, bool bHigh, int iMode, int iSize, int iQuality, int iSamples, bool bA, bool bB, bool bC);
    char m_ac0000[0x6440 - 0x40];
};
// src: GUESS (confidence: low)
class Effect_0058b130
{
public:
    // src: GUESS (confidence: low) [0x0058b440]
    void SetHigh(bool bHigh);
    // src: GUESS (confidence: low) [0x0058b450]
    void SetActive(bool bActive);
    char m_ac000[0x6810 - 0x6440];
};
// src: GUESS (confidence: low)
class Camera_0058b130
{
public:
    // src: GUESS (confidence: low) [0x0084a8e0]
    void SetProjection(float fAngle, float fAspect);
    // src: GUESS (confidence: low) [0x0084a900]
    void SetRange(float fNear, float fFar);
    char m_ac000[0x6a09 - 0x6810];
};

// src: GUESS (confidence: low)
class View_0058b130
{
public:
    // src: GUESS (confidence: low) [0x0058b130]
    void Initialize(bool bFirst, bool bSecond, bool bThird);
    // src: GUESS (confidence: low) [0x005894b0]
    void SetShape(float fOffset, float fAspect);

    char m_ac0000[0x40];
    Renderer_0058b130 m_kRenderer;  // +0x0040
    Effect_0058b130 m_kEffect;      // +0x6440
    Camera_0058b130 m_kCamera;      // +0x6810
    bool m_bInitialized;            // +0x6a09
    bool m_bFirst;                  // +0x6a0a
    bool m_bHigh;                   // +0x6a0b
    bool m_bHighest;                // +0x6a0c
    bool m_bSecond;                 // +0x6a0d
    bool m_bThird;                  // +0x6a0e
    char m_ac6a0f[0x6a14 - 0x6a0f];
    float m_fAspect;                // +0x6a14
};

// src: GUESS (confidence: low)
__forceinline int GetQuality_0058b130()
{
    switch (g_iQuality_0058b130)
    {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    }
    return 0;
}

void View_0058b130::Initialize(bool bFirst, bool bSecond, bool bThird)
{
    m_bSecond = bSecond;
    m_bThird = bThird;
    ReservePools_0058b130();
    Post0_0058b130(Handler_0058b130(this, OnMessage0_0058b130));
    Post1_0058b130(Handler_0058b130(this, OnMessage1_0058b130));
    Post2_0058b130(Handler_0058b130(this, OnMessage2_0058b130));
    Post3_0058b130(Handler_0058b130(this, OnMessage3_0058b130));
    Post4_0058b130(Handler_0058b130(this, OnMessage4_0058b130));
    Post5_0058b130(Handler_0058b130(this, OnMessage5_0058b130));
    g_kLists_0058b130.ReserveAll();
    m_bHigh = g_iShaderModel_0058b130 >= 9 && g_bFlag0_0058b130;
    m_bHighest = g_iShaderModel_0058b130 >= 10 && g_bFlag1_0058b130;
    int iMode = g_bFull_0058b130 ? 0 : 2;
    int iQuality = GetQuality_0058b130();
    m_kRenderer.Initialize(g_bD_0058b130, m_bHigh, iMode, g_iSize_0058b130, iQuality, g_iSamples_0058b130, g_bA_0058b130, g_bB_0058b130, g_bC_0058b130);
    m_kEffect.SetHigh(m_bHigh);
    m_kEffect.SetActive(m_bHighest && g_bActive_0058b130);
    SetShape(g_fOffset_0058b130, g_fAspect_0058b130);
    m_kCamera.SetProjection(45.0f, m_fAspect);
    m_kCamera.SetRange(1.0f, 10000.0f);
    m_bInitialized = true;
    m_bFirst = bFirst;
    if (g_kChannels_0058b130.m_apOutput[0] == 0)
        g_kChannels_0058b130.Create(8);
}
