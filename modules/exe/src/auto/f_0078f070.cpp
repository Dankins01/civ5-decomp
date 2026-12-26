// c5d-cflags: +/GS-
// Lets the music go on to the next piece once the present one is over.
// src: GUESS (confidence: low)
struct Request_00790760
{
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    bool m_bActive;
    // src: GUESS (confidence: low)
    int m_iResult;
};
// src: GUESS (confidence: low)
class Options_00665480
{
public:
    // src: GUESS (confidence: low) [0x00790760]
    void Poll(int* piOut, Request_00790760* pkRequest);

    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low) [0x02c63570]
extern Options_00665480 g_kOptions_00665480;
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_ac0000[0x13b0];
    // src: GUESS (confidence: low)
    bool m_bPaused;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Timer_0078f130
{
public:
    // src: GUESS (confidence: low) [0x0078f070]
    void Think_0078f070(float fTime);
private:
    // src: GUESS (confidence: low) [0x0078e080]
    void UpdateList();
    // src: GUESS (confidence: low) [0x0078eee0]
    void Choose(float fTime);
    // src: GUESS (confidence: low)
    bool IsPlaying()
    {
        Request_00790760 kRequest;
        kRequest.m_iId = m_iPlaying;
        kRequest.m_bActive = false;
        g_kOptions_00665480.Poll(&m_iRequest, &kRequest);
        return kRequest.m_bActive;
    }

    // src: GUESS (confidence: low)
    char m_ac00[0x18];
    // src: GUESS (confidence: low)
    int m_iRequest;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_iPlaying;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    bool m_b28;
    // src: GUESS (confidence: low)
    char m_ac29[7];
    // src: GUESS (confidence: low)
    float m_fWait;
    // src: GUESS (confidence: low)
    char m_ac34[0x0d];
    // src: GUESS (confidence: low)
    bool m_bSkip;
    // src: GUESS (confidence: low)
    char m_ac42[2];
    // src: GUESS (confidence: low)
    bool m_b44;
    // src: GUESS (confidence: low)
    bool m_b45;
    // src: GUESS (confidence: low)
    bool m_bWaiting;
};

// src: GUESS (confidence: low) [0x0078f070]
void Timer_0078f130::Think_0078f070(float fTime)
{
    if (m_b28 || g_pEngineOwner_0076c1c0->m_bPaused)
        return;
    UpdateList();
    if (!IsPlaying() && !m_bWaiting)
    {
        m_bWaiting = true;
        m_fWait = 20.0f;
    }
    if (m_bSkip)
        m_fWait = 0.0f;
    if (!IsPlaying() || m_bSkip)
    {
        Choose(fTime);
        m_b44 = false;
        m_b45 = false;
    }
}
