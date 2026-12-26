// c5d-cflags: +/GS-
// Plays a sound for a player and shows its name.
// src: GUESS (confidence: low)
struct Request_00790700
{
    // src: GUESS (confidence: low)
    int m_iSound;
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    int m_iFlags;
};
// src: GUESS (confidence: low)
class Options_00665480
{
public:
    // src: GUESS (confidence: low) [0x00790700]
    void AddRequest(int* piOut, const Request_00790700* pkRequest);

    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low) [0x02c63570]
extern Options_00665480 g_kOptions_00665480;
// src: GUESS (confidence: low)
class Device_00786f90
{
public:
    // src: GUESS (confidence: low) [0x00841aa0]
    int Play(int iKind, int iSound, int iUnused);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00786f90* g_pkDevice_00665d50;
// src: GUESS (confidence: low)
class Owner_00782990
{
public:
    // src: GUESS (confidence: low) [0x00782990]
    const char* Update(int iSound);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Owner_00782990* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Player_0078e3e0
{
public:
    // src: GUESS (confidence: low) [0x0078e3e0]
    void ShowSound(const char* szName);
    // src: GUESS (confidence: low) [0x0078ed50]
    void Play(int iSound, int iFlags);

    // src: GUESS (confidence: low)
    char m_ac00[0x18];
    // src: GUESS (confidence: low)
    int m_iRequest;
    // src: GUESS (confidence: low)
    int m_iSound;
    // src: GUESS (confidence: low)
    int m_iPlaying;
};

// src: GUESS (confidence: low) [0x0078ed50]
void Player_0078e3e0::Play(int iSound, int iFlags)
{
    m_iSound = iSound;
    if (iSound == 0)
    {
        m_iPlaying = -1;
        return;
    }
    m_iPlaying = g_pkDevice_00665d50->Play(3, iSound, 0);
    if (m_iPlaying == -1)
        return;
    Request_00790700 kRequest = {m_iPlaying, -1.0f, 2.0f, iFlags};
    g_kOptions_00665480.AddRequest(&m_iRequest, &kRequest);
    const char* szName = g_pkEngine_00665d50->Update(iSound);
    if (szName)
        ShowSound(szName);
}
