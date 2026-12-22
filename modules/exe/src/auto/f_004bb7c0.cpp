// c5d-cflags: -/EHsc -/GL
// Shuts a screen's view down: resets the resource manager and the shared view, deletes the view's scene and marks the
// screen for a redraw.

// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* p);
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_004e4390[];

// src: GUESS (confidence: low)
class Manager_004e4390
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_004e4390(int iMode);
    // src: GUESS (confidence: low) [0x00844a50]
    void Reset(int iMode, float fTime);
    // src: GUESS (confidence: low)
    static __forceinline Manager_004e4390* Get()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_004e4390, 0x22, 2, 0) Manager_004e4390(0);
        return ms_pInstance;
    }
    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_004e4390* ms_pInstance;
    char m_acData[0x17c];
};

// src: GUESS (confidence: low)
class Scene_004bb7c0
{
public:
    // src: GUESS (confidence: low) [0x00586b70]
    ~Scene_004bb7c0();
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* p) { FStringFree(p); }
};

// src: GUESS (confidence: low)
class View_004baf90
{
public:
    // src: GUESS (confidence: low) [0x00589760]
    void SetTarget(int iTarget);
    // src: GUESS (confidence: low) [0x00589360]
    void Detach(Scene_004bb7c0* pScene);
    // src: GUESS (confidence: low) [0x00589350]
    void Refresh();
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_004baf90 g_kView_00c27d00;

// src: GUESS (confidence: low)
class Screen_004bb7c0
{
public:
    // src: GUESS (confidence: low) [0x004bb7c0]
    void Shutdown();
    char m_pad000[0x14];
    Scene_004bb7c0* m_pScene;  // +0x014, src: GUESS (confidence: low)
    char m_pad018[0xb4e];
    bool m_bRedraw;            // +0xb66, src: GUESS (confidence: low)
    bool m_bRebuild;           // +0xb67, src: GUESS (confidence: low)
};

void Screen_004bb7c0::Shutdown()
{
    Manager_004e4390::Get()->Reset(1, 0.0f);
    g_kView_00c27d00.SetTarget(0);
    g_kView_00c27d00.Detach(m_pScene);
    delete m_pScene;
    m_pScene = 0;
    g_kView_00c27d00.Refresh();
    m_bRedraw = true;
    m_bRebuild = true;
}
