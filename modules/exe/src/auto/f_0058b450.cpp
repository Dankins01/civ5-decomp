// Switches an optional overlay on or off, when the option allows it, and creates its render
// resource the first time it comes on. It stays off if that fails.

// src: GUESS (confidence: low)
class Renderer_0058b450
{
public:
    // src: GUESS (confidence: low) [0x0082c560]
    int Create_0082c560(int iA, int iB, int iColor);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0058b450* g_pkRenderer_0058b450;
// src: GUESS (confidence: low) [0x02df6cfd]
extern bool g_bAllowed_0058b450;

// src: GUESS (confidence: low)
class View_0058b450
{
public:
    // src: GUESS (confidence: low) [0x0058b450]
    void SetActive(bool bActive);

    char m_pad000[0x3b4];  // src: GUESS (confidence: low)
    int m_iResource;       // +0x3b4, src: GUESS (confidence: low)
    char m_pad3b8[1];      // src: GUESS (confidence: low)
    bool m_bActive;        // +0x3b9, src: GUESS (confidence: medium)
};

void View_0058b450::SetActive(bool bActive)
{
    bool bOn = bActive && g_bAllowed_0058b450;
    if (bOn != m_bActive)
    {
        m_bActive = bOn;
        if (bOn && m_iResource == 0)
        {
            m_iResource = g_pkRenderer_0058b450->Create_0082c560(0, 4, 0xaaaaaa);
            if (m_iResource == 0)
                m_bActive = false;
        }
    }
}
