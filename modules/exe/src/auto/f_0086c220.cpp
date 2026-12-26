// Plays a tune on the first free one of a hundred paths.
// src: GUESS (confidence: low)
class PathState_0087ed30
{
public:
    // src: GUESS (confidence: low) [0x0087e420]
    bool IsUsed() const;
    // src: GUESS (confidence: low) [0x0087f000]
    void Start_0087f000(int iTune, float fVolume, int iFlags);
    // src: GUESS (confidence: low) [0x0087e3a0]
    void SetTarget(float fTime);

    // src: GUESS (confidence: low)
    int m_ai00[34];
};
// src: GUESS (confidence: low)
class Engine_00841ca0
{
public:
    // src: GUESS (confidence: low) [0x0086c220]
    PathState_0087ed30* PlayTune(int iTune, float fVolume, float fFade, int iFlags);

    // src: GUESS (confidence: low)
    char m_ac000[0xc0];
    // src: GUESS (confidence: low)
    bool m_bReady;
    // src: GUESS (confidence: low)
    char m_ac0c4[0x9c0];
    // src: GUESS (confidence: low)
    PathState_0087ed30 m_akPaths[100];
};

// src: GUESS (confidence: low) [0x0086c220]
PathState_0087ed30* Engine_00841ca0::PlayTune(int iTune, float fVolume, float fFade, int iFlags)
{
    if (!m_bReady)
        return 0;
    for (int i = 0; i < 100; ++i)
    {
        if (!m_akPaths[i].IsUsed())
        {
            PathState_0087ed30* pkPath = &m_akPaths[i];
            pkPath->Start_0087f000(iTune, fVolume, iFlags);
            if (pkPath->IsUsed() && fFade > 0.0f)
                pkPath->SetTarget(fFade);
            return pkPath;
        }
    }
    return 0;
}
