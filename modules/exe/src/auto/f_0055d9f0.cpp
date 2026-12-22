// src: GUESS (confidence: low)
struct Source_0055d9f0 {
    int m_ai0[3];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_0055d9f0 {
public:
    // src: GUESS (confidence: low) [0x0055d9f0]
    void Set(const Source_0055d9f0* pkSource);
private:
    // src: GUESS (confidence: low) [0x0055c6b0]
    void Apply(const Source_0055d9f0* pkSource);
    unsigned char m_pad[0xfc];  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
    int m_i100;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    unsigned char m_uiFlags;  // src: GUESS (confidence: low)
};

void View_0055d9f0::Set(const Source_0055d9f0* pkSource)
{
    m_uiFlags &= ~1;
    m_bReady = false;
    m_fScale = pkSource->m_fScale;
    Apply(pkSource);
}
