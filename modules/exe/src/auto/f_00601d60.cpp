// c5d-cflags: -/EHsc -/GL +/GS-
// Takes the camera's matrices, empties the grid and asks to hear about three kinds of events again.
// src: GUESS (confidence: low)
struct Matrix_006353a0
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
class Camera_006353a0
{
public:
    // src: GUESS (confidence: low) [0x00664480]
    Matrix_006353a0 GetView() const;
    // src: GUESS (confidence: low) [0x006644b0]
    Matrix_006353a0 GetProjection() const;
};
// src: GUESS (confidence: low)
struct Scene_00601d60
{
    // src: GUESS (confidence: low)
    __forceinline void TakeCamera()
    {
        m_kView = m_kCamera.GetView();
        m_kProjection = m_kCamera.GetProjection();
    }

    Matrix_006353a0 m_kView;
    Matrix_006353a0 m_kProjection;  // +0x40
    Camera_006353a0 m_kCamera;      // +0x80
};
// src: GUESS (confidence: low) [0x004c9a10]
void PostNetSession_004c9a10(int iValue);
// src: GUESS (confidence: low) [0x006017e0]
void PostNetSession_006017e0(int iValue);
// src: GUESS (confidence: low) [0x004edcb0]
void PostNetSession_004edcb0(int iValue);

// src: GUESS (confidence: low)
class Grid_005fbb60
{
public:
    // src: GUESS (confidence: low) [0x005fbb60]
    void Clear();
};

// src: GUESS (confidence: low)
class __single_inheritance Poster_00601430;
// src: GUESS (confidence: low)
struct Delegate_00601d60
{
    void* m_pUnused;
    Poster_00601430* m_pObject;
    void (Poster_00601430::*m_pMethod)(int);
};

// src: GUESS (confidence: low)
class Poster_00601430
{
public:
    // src: GUESS (confidence: low) [0x00601d60]
    void Start_00601d60();
    // src: GUESS (confidence: low) [0x006085f0]
    void OnEvent_006085f0(int iArg);
    // src: GUESS (confidence: low) [0x00609850]
    void OnEvent_00609850(int iArg);
    // src: GUESS (confidence: low) [0x00608d00]
    void OnEvent_00608d00(int iArg);

    // src: GUESS (confidence: low)
    __forceinline void Listen(void (*pPost)(int), void (Poster_00601430::*pMethod)(int))
    {
        Delegate_00601d60 kDelegate;
        kDelegate.m_pMethod = pMethod;
        kDelegate.m_pObject = this;
        pPost((int)&kDelegate);
    }

    char m_ac000[0x168];
    Scene_00601d60 m_kScene;  // +0x168
    char m_ac1ec[0x18];
    bool m_bStarted;          // +0x204
};

void Poster_00601430::Start_00601d60()
{
    m_kScene.TakeCamera();
    m_bStarted = true;
    reinterpret_cast<Grid_005fbb60*>(this)->Clear();
    Listen(PostNetSession_004c9a10, &Poster_00601430::OnEvent_006085f0);
    Listen(PostNetSession_006017e0, &Poster_00601430::OnEvent_00609850);
    Listen(PostNetSession_004edcb0, &Poster_00601430::OnEvent_00608d00);
}
