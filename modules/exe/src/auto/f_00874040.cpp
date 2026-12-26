// Lowers the music while a sound that wants it is heard.
// src: EXE [0x009cfab4]
extern const char g_szGameMusic_009cfab4[];
// src: GUESS (confidence: low)
class Fader_0087e220
{
public:
    // src: GUESS (confidence: low) [0x0087e330]
    float GetFloat();
    // src: GUESS (confidence: low) [0x0087e220]
    void FadeTo(float fVolume, float fTime);
};
// src: GUESS (confidence: low)
class Engine_008740c0
{
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int Find(int iKind, const char* szName, int i1, int i2);
    // src: GUESS (confidence: low) [0x0086cb30]
    Fader_0087e220* GetEntry(int iEntry);
    // src: GUESS (confidence: low)
    Fader_0087e220* GetMusic() { return GetEntry(Find(2, g_szGameMusic_009cfab4, 0, 0)); }
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008740c0* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Sound_008746a0
{
public:
    // src: GUESS (confidence: low) [0x00874040]
    void LowerMusic(float fVolume, float fTime);

    // src: GUESS (confidence: low)
    char m_ac00[0x30];
    // src: GUESS (confidence: low)
    int m_iLowered;
    // src: GUESS (confidence: low)
    float m_fOld;
    // src: GUESS (confidence: low)
    float m_fLowest;
};

// src: GUESS (confidence: low) [0x00874040]
void Sound_008746a0::LowerMusic(float fVolume, float fTime)
{
    bool bFirst = m_iLowered == 0;
    ++m_iLowered;
    if (bFirst || !(fVolume >= m_fLowest))
    {
        Fader_0087e220* pkMusic = g_pkEngine_00665d50->GetMusic();
        if (pkMusic)
        {
            if (bFirst)
                m_fOld = pkMusic->GetFloat();
            pkMusic->FadeTo(fVolume, fTime);
            m_fLowest = fVolume;
        }
    }
}
