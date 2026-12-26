// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Moves the shown leader scene on by a step and sets its camera.
// src: GUESS (confidence: low)
struct D3DXVECTOR3
{
    // src: GUESS (confidence: low)
    __forceinline D3DXVECTOR3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
class Camera_0084abb0
{
public:
    // src: GUESS (confidence: low) [0x0084abb0]
    void SetLookAt(const D3DXVECTOR3* pkEye, const D3DXVECTOR3* pkAt, const D3DXVECTOR3* pkUp);
    // src: GUESS (confidence: low) [0x0084a900]
    void SetScale(float fNear, float fFar);
    // src: GUESS (confidence: low)
    int m_ai00[0x36];
};
// src: GUESS (confidence: low)
class Path_005897f0
{
public:
    // src: GUESS (confidence: low) [0x005680d0]
    void Apply(Camera_0084abb0* pkCamera, float fX, float fY);
    // src: GUESS (confidence: low)
    char m_ac000[0x374];
};
// src: GUESS (confidence: low)
class View_005897f0
{
public:
    // src: GUESS (confidence: low) [0x005853d0]
    void UpdateAll(float fTime);
    // src: GUESS (confidence: low)
    Path_005897f0* GetPath() { return &m_kPath; }
    char m_ac000[0x530];
    // src: GUESS (confidence: low)
    Path_005897f0 m_kPath;
    // src: GUESS (confidence: low)
    float m_fNear;
    // src: GUESS (confidence: low)
    float m_fFar;
};
// src: GUESS (confidence: low)
class Playback_005897f0
{
public:
    // src: GUESS (confidence: low) [0x005953e0]
    void Update(float fTime);
    // src: GUESS (confidence: low)
    int m_ai00[0x10];
};
// src: GUESS (confidence: low)
class Cache_005897f0
{
public:
    // src: GUESS (confidence: low) [0x005897f0]
    void Update(float fTime, bool bShown);
    // src: GUESS (confidence: low)
    char m_ac0000[0x680c];
    // src: GUESS (confidence: low)
    View_005897f0* m_pkView;
    // src: GUESS (confidence: low)
    Camera_0084abb0 m_kCamera;
    // src: GUESS (confidence: low)
    char m_ac68e8[0xe0];
    // src: GUESS (confidence: low)
    Playback_005897f0 m_kPlayback;
    // src: GUESS (confidence: low)
    bool m_bPlaying;
    // src: GUESS (confidence: low)
    int m_i6a0c;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};

// src: GUESS (confidence: low)
void Cache_005897f0::Update(float fTime, bool bShown)
{
    {
        if (0.33f < fTime)
            fTime = 1.0f / 60.0f;
    }
    if (m_bPlaying)
        m_kPlayback.Update(fTime);
    if (!(bShown && m_pkView))
        return;
    m_pkView->UpdateAll(fTime);
    {
        if (m_pkView->GetPath())
            m_pkView->GetPath()->Apply(&m_kCamera, m_fX, m_fY);
        else
        {
            D3DXVECTOR3 kEye(0.0f, -250.0f, 50.0f);
            D3DXVECTOR3 kAt(0.0f, 0.0f, 50.0f);
            D3DXVECTOR3 kUp(0.0f, 0.0f, 1.0f);
            m_kCamera.SetLookAt(&kEye, &kAt, &kUp);
        }
        m_kCamera.SetScale(m_pkView->m_fNear, m_pkView->m_fFar);
    }
}
