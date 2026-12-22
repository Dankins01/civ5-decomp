// src: GUESS (confidence: low)
class Host_00665dd0 {
public:
    // src: GUESS (confidence: low) [0x00873fa0]
    void Fade(float fVolume, float fTime);
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_00665dd0* g_pkHost_00665dd0;
struct Engine_00665dd0;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665dd0* g_pkEngine_00665dd0;
// src: GUESS (confidence: low)
class Options_00665dd0 {
public:
    // src: GUESS (confidence: low) [0x00790fb0]
    bool IsPlaying(int iSound);
};
// src: GUESS (confidence: low) [0x02c63570]
extern Options_00665dd0 g_kOptions_00665dd0;
// src: GUESS (confidence: low)
class Movie_00665dd0 {
public:
    // src: GUESS (confidence: low) [0x00665dd0]
    void Restore();
private:
    int m_ai0[34];  // src: GUESS (confidence: low)
    bool m_b88;  // src: GUESS (confidence: low)
    bool m_b89;  // src: GUESS (confidence: low)
    int m_ai8C[110];  // src: GUESS (confidence: low)
    int m_i244;  // src: GUESS (confidence: low)
};

void Movie_00665dd0::Restore()
{
    if (g_pkEngine_00665dd0 && g_pkHost_00665dd0 && g_kOptions_00665dd0.IsPlaying(m_i244))
    {
        g_pkHost_00665dd0->Fade(0.4f, 3.0f);
        m_b89 = true;
    }
}
