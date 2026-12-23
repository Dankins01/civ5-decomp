// c5d-cflags: -/arch:SSE2 +/arch:SSE
// src: GUESS (confidence: low) [0x009cbd90]
extern float g_fDefaultHeight_00863910;
// src: GUESS (confidence: low) [0x00842d90]
float GetSetting_00863910(const char* szName, float fDefault);
// src: GUESS (confidence: low)
class Listener_00863910 {
public:
    bool Load();
private:
    int m_iState;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
    float m_fRise;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00863910]
bool Listener_00863910::Load()
{
    m_iState = 0;
    m_fHeight = GetSetting_00863910("Audio Listener Zoom Out Starting Height", g_fDefaultHeight_00863910);
    m_fRise = GetSetting_00863910("Audio Listener Rise Rate Multiplier", 0.5f);
    return true;
}
