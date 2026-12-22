// c5d-cflags: -/GL
// Advances a sound: handles its fade, which is idle, about to start, finished or running, and sets the volume the
// fade has reached.

// src: GUESS (confidence: low)
class Fade_00875a40
{
public:
    // src: GUESS (confidence: low) [0x00797080]
    int GetState() const;
    // src: GUESS (confidence: low) [0x008887a0]
    void SetState(int iState);
    // src: GUESS (confidence: low) [0x008886c0]
    float GetVolume(float fTime);
    char m_pad00[0x20];
};
// src: GUESS (confidence: low)
class Child_00875a40
{
public:
    // src: GUESS (confidence: low) [0x00884340]
    void Reset();
    // src: GUESS (confidence: low) [0x00884470]
    void Start(int iMode);
};
// src: GUESS (confidence: low)
class Timer_00875a40
{
public:
    // src: GUESS (confidence: low) [0x0086bf70]
    float GetTime() const;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Timer_00875a40* g_pTimer_00875a40;

// src: GUESS (confidence: low)
class Sound_00875a40
{
public:
    // src: GUESS (confidence: low) [0x00875a40]
    void Update();
    // src: GUESS (confidence: low) [0x008752e0]
    void UpdateState();
    // src: GUESS (confidence: low) [0x00875090]
    bool SetVolume(float fVolume, bool bMark);
    // src: GUESS (confidence: low)
    __forceinline void SetLocked(bool bLocked)
    {
        m_bLocked = bLocked;
        if (bLocked && (m_iState == 2 || m_iState == 3) && m_pChild)
        {
            m_pChild->Reset();
            m_pChild->Start(1);
        }
    }

    int m_00;
    int m_iState;              // +0x04, src: GUESS (confidence: low)
    char m_pad08[0x10];
    unsigned char m_ucFlags;   // +0x18, src: GUESS (confidence: low)
    char m_pad19[0xf];
    bool m_bLocked;            // +0x28, src: GUESS (confidence: low)
    char m_pad29[0x23];
    Child_00875a40* m_pChild;  // +0x4c, src: GUESS (confidence: low)
    char m_pad50[0x28];
    Fade_00875a40 m_kFade;     // +0x78, src: GUESS (confidence: low)
};

void Sound_00875a40::Update()
{
    UpdateState();
    switch (m_kFade.GetState())
    {
    case 0:
        break;
    case 1:
        if (!m_bLocked && (m_ucFlags & 1))
            m_kFade.SetState(0);
        break;
    case 2:
        SetLocked(true);
        break;
    default:
    {
        float fVolume = m_kFade.GetVolume(g_pTimer_00875a40->GetTime());
        SetVolume(fVolume, false);
        break;
    }
    }
}
