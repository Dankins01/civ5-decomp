// c5d-cflags: -/GL
// Brings a camera's cached view up to date from the scene, if it is out of date, then hands it out.

// src: GUESS (confidence: low)
struct Scene_005d7ac0
{
    int m_ai[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct SceneOwner_005d7ac0
{
    char m_pad00[0x44];
    Scene_005d7ac0 m_kScene;  // +0x44, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Engine_005d7ac0
{
    char m_pad00[0xc0];
    SceneOwner_005d7ac0* m_pSceneOwner;  // +0xc0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_005d7ac0* g_pEngine_005d7ac0;

// src: GUESS (confidence: low)
class View_005d7ac0
{
public:
    // src: GUESS (confidence: low) [0x0044db40]
    void CopyTo(void* pResult);
    char m_ac[0xa8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Camera_005d7ac0
{
public:
    // src: GUESS (confidence: low) [0x005d7ac0]
    void GetView(void* pResult);
    // src: GUESS (confidence: low) [0x005d7490]
    void UpdateView(const Scene_005d7ac0* pScene, View_005d7ac0* pView);

    char m_pad0000[0x11d8];
    View_005d7ac0 m_kView;     // +0x11d8, src: GUESS (confidence: low)
    unsigned char m_ucDirty;   // +0x1280, src: GUESS (confidence: low)
};

void Camera_005d7ac0::GetView(void* pResult)
{
    if (m_ucDirty & 4)
    {
        const Scene_005d7ac0* pScene = &g_pEngine_005d7ac0->m_pSceneOwner->m_kScene;
        if (pScene)
            UpdateView(pScene, &m_kView);
        m_ucDirty &= ~4;
    }
    m_kView.CopyTo(pResult);
}
