#include <windows.h>

// src: GUESS (confidence: low)
struct Timer_0051aed0 {
    void Start()
    {
        QueryPerformanceCounter(&m_kStart);
        m_fElapsed = 0.0f;
    }
    LARGE_INTEGER m_kStart;  // src: GUESS (confidence: low)
    float m_fElapsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_0051aed0 {
public:
    // src: GUESS (confidence: low) [0x00531130]
    void Show(int iTarget);
};
// src: GUESS (confidence: low)
class Scene_0051aed0 {
public:
    // src: GUESS (confidence: low) [0x0051aed0]
    void Show(int iTarget);
private:
    // src: GUESS (confidence: low) [0x00513e90]
    void Prepare();
    unsigned char m_pad[0x75fa4];  // src: GUESS (confidence: low)
    Source_0051aed0* m_pkSource;  // src: GUESS (confidence: low)
    int m_ai75fa8[4];  // src: GUESS (confidence: low)
    Timer_0051aed0 m_kTimer;  // src: GUESS (confidence: low)
    int m_ai75fc8[5];  // src: GUESS (confidence: low)
    bool m_bVisible;  // src: GUESS (confidence: low)
};

void Scene_0051aed0::Show(int iTarget)
{
    m_kTimer.Start();
    Prepare();
    m_pkSource->Show(iTarget);
    m_bVisible = true;
}
