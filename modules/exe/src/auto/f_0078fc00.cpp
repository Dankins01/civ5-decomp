// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Global_0078fc00 {
    int m_ai0[592];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0078fc00* g_pkGlobal_0078fc00;

// src: GUESS (confidence: low)
class Poster_0078fc00 {
public:
    // src: GUESS (confidence: low) [0x00785740]
    void Post();
};
// src: GUESS (confidence: low)
class Scene_0078fc00 {
public:
    // src: GUESS (confidence: low) [0x0078fc00]
    void Restart();
private:
    // src: GUESS (confidence: low) [0x0078fb30]
    void Advance(float fSeconds);
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    Poster_0078fc00 m_kPoster;  // src: GUESS (confidence: low)
    int m_aiC[713];  // src: GUESS (confidence: low)
    unsigned int m_uiPending;  // src: GUESS (confidence: low)
};

void Scene_0078fc00::Restart()
{
    m_i4 = 0;
    if ((g_pkGlobal_0078fc00->m_uiFlags & 0x400) && !(m_uiPending & 0x400))
    {
        m_uiPending |= 0x400;
        m_kPoster.Post();
    }
    Advance(0.0f);
}
