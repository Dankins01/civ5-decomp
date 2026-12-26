// c5d-cflags: -/EHsc -/GL
// Fills in how a sound is to start: from its script's entry, and from the loudness, pitch and times that were asked for.
// src: GUESS (confidence: low)
struct Entry_0086cd20
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_ai0c[4];  // src: GUESS (confidence: low)
    short m_s1c;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    char m_c1f;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class State_0086d870
{
public:
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    char m_c0c;  // src: GUESS (confidence: low)
    char m_c0d;  // src: GUESS (confidence: low)
    char m_ac0e[2];  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    char m_c1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_0087e6d0
{
public:
    // src: GUESS (confidence: low) [0x008749e0]
    void SetFlags(int iFlags);
    // src: GUESS (confidence: low) [0x00875090]
    bool SetVolume(float fVolume, bool bNow);
    // src: GUESS (confidence: low) [0x00875020]
    void SetHalfTones(int iTones);
};
// src: GUESS (confidence: low)
class Engine_0087e6d0
{
public:
    // src: GUESS (confidence: low) [0x0086c0e0]
    void FillState(State_0086d870* pkState, Entry_0086cd20* pkEntry, int iUnknownA, float fVolume,
                   Sound_0087e6d0* pkSound, int iTones, int iUnknownE, int iUnknownJ, int iUnknownK);
    char m_ac00[0xc8];  // src: GUESS (confidence: low)
    float m_fc8;  // src: GUESS (confidence: low)
};

void Engine_0087e6d0::FillState(State_0086d870* pkState, Entry_0086cd20* pkEntry, int iUnknownA, float fVolume,
                                Sound_0087e6d0* pkSound, int iTones, int iUnknownE, int iUnknownJ, int iUnknownK)
{
    pkState->m_i00 = pkEntry->m_i08;
    pkState->m_c0d = (char)iUnknownA;
    if (fVolume != -1.0f)
    {
        pkSound->SetFlags(1);
        pkSound->SetVolume(fVolume, false);
    }
    if (iTones != -1)
    {
        pkSound->SetFlags(2);
        pkSound->SetHalfTones(iTones);
    }
    if (pkEntry->m_ucFlags & 0x10)
    {
        if (pkEntry->m_i24 == 0 && pkEntry->m_i20 == 0)
            pkState->m_i04 = -1;
        else
            pkState->m_f10 = m_fc8;
    }
    if (pkState->m_c1c)
        pkState->m_i18 = -1;
    else if (iUnknownE == -1)
        pkState->m_i18 = -2;
    else
        pkState->m_i18 = iUnknownE;
    if (iUnknownK != -1 && iUnknownJ != -1)
    {
        pkState->m_i20 = iUnknownJ;
        pkState->m_i24 = iUnknownK;
    }
}
