// c5d-cflags: -/EHsc -/GL
// Plays the opening movie unless it's to be skipped, and keeps the application going until it ends.
#include <windows.h>

// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);

// src: GUESS (confidence: low)
class MoviePlayer_004976c0
{
public:
    // src: GUESS (confidence: low) [0x004d4ae0]
    MoviePlayer_004976c0();
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Start();
    // src: GUESS (confidence: low)
    virtual void Stop();
    // src: GUESS (confidence: low)
    virtual void Update(float fSeconds);
    // src: GUESS (confidence: low)
    virtual void Render(int iFlags);
    // src: GUESS (confidence: low) [0x004d4900]
    bool IsFinished();

    char m_ac04[0x2c];
    bool m_bSkippable;  // +0x30
    char m_ac31[0xf];
};
// src: GUESS (confidence: low) [0x00b4f5f5]
extern bool g_bSkippable_004976c0;
// src: GUESS (confidence: low)
struct Host_004976c0
{
    char m_ac000[0x15c];
    bool m_bNoMovie;  // +0x15c
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;

// src: GUESS (confidence: low)
class Application_004976c0
{
public:
    // src: GUESS (confidence: low) [0x004976c0]
    void PlayMovie();
    // src: GUESS (confidence: low) [0x00496300]
    void PumpMessages();

    char m_ac0000[0xb8];
    MoviePlayer_004976c0* m_pMovie;    // +0x00b8
    char m_ac00bc[0x5d4];
    unsigned char m_bLoaded : 1;       // +0x0690
    unsigned char m_uc690 : 7;
    char m_ac0691[0x5f];
    MoviePlayer_004976c0* m_pPlaying;  // +0x06f0
    char m_ac06f4[0xcbc];
    bool m_bSkipA;                     // +0x13b0
    bool m_bSkipB;
};

void Application_004976c0::PlayMovie()
{
    if (m_bSkipA || m_bSkipB || m_bLoaded || g_pHost_004976c0->m_bNoMovie)
        return;
    m_pPlaying = m_pMovie = new (1, ".\\App\\Civ5App.cpp", 0x1e9, 0x15, 0) MoviePlayer_004976c0;
    m_pMovie->m_bSkippable = g_bSkippable_004976c0;
    m_pMovie->Start();
    unsigned int uiLast = GetTickCount();
    while (!m_pMovie->IsFinished())
    {
        unsigned int uiNow = GetTickCount();
        if (uiNow < uiLast)
            uiLast = 0;
        float fSeconds = (uiNow - uiLast) * 0.001f;
        uiLast = uiNow;
        m_pPlaying->Update(fSeconds);
        PumpMessages();
        m_pPlaying->Render(0);
    }
    m_pPlaying->Stop();
    m_pPlaying = 0;
}
