// src: GUESS (confidence: low)
class Host_00665480 {
public:
    // src: GUESS (confidence: low) [0x008744e0]
    bool IsActive(int iHandle);
    // src: GUESS (confidence: low) [0x00873fa0]
    void Fade(float fVolume, float fTime);
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_00665480* g_pkHost_00665480;
// src: GUESS (confidence: low)
class Options_00665480 {
public:
    // src: GUESS (confidence: low) [0x00791010]
    int GetHandle(int iSound);
};
// src: GUESS (confidence: low) [0x02c63570]
extern Options_00665480 g_kOptions_00665480;
// src: GUESS (confidence: low)
class Movie_00665480 {
public:
    // src: GUESS (confidence: low) [0x00665480]
    void Restore();
private:
    int m_ai0[34];  // src: GUESS (confidence: low)
    bool m_b88;  // src: GUESS (confidence: low)
    bool m_b89;  // src: GUESS (confidence: low)
    int m_ai8C[110];  // src: GUESS (confidence: low)
    int m_i244;  // src: GUESS (confidence: low)
};

void Movie_00665480::Restore()
{
    if (m_b89 && g_pkHost_00665480->IsActive(g_kOptions_00665480.GetHandle(m_i244)))
    {
        g_pkHost_00665480->Fade(1.0f, 2.0f);
        m_b89 = false;
    }
}
