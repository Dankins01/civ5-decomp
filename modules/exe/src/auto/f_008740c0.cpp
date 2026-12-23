// src: GUESS (confidence: low)
class Fader_008740c0 {
public:
    // src: GUESS (confidence: low) [0x0087e220]
    void FadeTo(float fVolume, float fTime);
};
// src: GUESS (confidence: low)
class Engine_008740c0 {
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int Find(int iType, const char* szName, int iA, int iB);
    // src: GUESS (confidence: low) [0x0086cb30]
    Fader_008740c0* GetEntry(int iEntry);
    Fader_008740c0* FindFader(int iType, const char* szName) { return GetEntry(Find(iType, szName, 0, 0)); }
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008740c0* g_pkEngine_008740c0;
// src: GUESS (confidence: low)
class Music_008740c0 {
public:
    // src: GUESS (confidence: low) [0x008740c0]
    void Resume(float fTime);
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
    int m_iPaused;  // src: GUESS (confidence: low)
    float m_fVolume;  // src: GUESS (confidence: low)
    float m_fCurrent;  // src: GUESS (confidence: low)
};

void Music_008740c0::Resume(float fTime)
{
    --m_iPaused;
    if (m_iPaused == -1)
    {
        m_iPaused = 0;
        return;
    }
    if (m_iPaused == 0)
    {
        Fader_008740c0* pkFader = g_pkEngine_008740c0->FindFader(2, "GAME_MUSIC");
        if (pkFader)
        {
            pkFader->FadeTo(m_fVolume, fTime);
            m_fCurrent = m_fVolume;
        }
    }
}
