// c5d-cflags: -/GL -/arch:SSE2
// Turns a new cursor position into a change of the two angles, scaled by the zoom, and remembers
// the position.

// src: GUESS (confidence: low)
class Orbit_0044d210
{
public:
    // src: GUESS (confidence: low) [0x0044d210]
    void OnCursorMoved(unsigned int uiX, unsigned int uiY);

    char m_pad00[0x14];
    // src: GUESS (confidence: low)
    float m_fYaw;                   // +0x14
    // src: GUESS (confidence: low)
    float m_fPitch;                 // +0x18
    // src: GUESS (confidence: low)
    float m_fZoom;                  // +0x1c
    char m_pad20[0x48];
    // src: GUESS (confidence: low)
    unsigned int m_uiLastX;         // +0x68
    // src: GUESS (confidence: low)
    unsigned int m_uiLastY;         // +0x6c
};

void Orbit_0044d210::OnCursorMoved(unsigned int uiX, unsigned int uiY)
{
    m_fYaw += ((float)uiX - (float)m_uiLastX) / (m_fZoom + m_fZoom);
    m_fPitch += ((float)uiY - (float)m_uiLastY) / (m_fZoom + m_fZoom);
    m_uiLastX = uiX;
    m_uiLastY = uiY;
}
