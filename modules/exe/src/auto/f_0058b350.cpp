// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes the leader scene's view down again: stops listening to its messages and gives everything back.

// src: GUESS (confidence: low)
struct Handler_0058b130
{
    // src: GUESS (confidence: low)
    __forceinline Handler_0058b130(void* pContext, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pContext = pContext;
    }
    int m_iUnset;             // src: GUESS (confidence: low)
    void* m_pContext;         // src: GUESS (confidence: low)
    void (*m_pfnHandler)();   // src: GUESS (confidence: low)
};
// The messages' own functions that take a handler out.
// src: GUESS (confidence: low) [0x0058a5d0]
void Remove0_0058b350(const Handler_0058b130& kHandler);
// src: GUESS (confidence: low) [0x0058a6d0]
void Remove1_0058b350(const Handler_0058b130& kHandler);
// src: GUESS (confidence: low) [0x0058a7d0]
void Remove2_0058b350(const Handler_0058b130& kHandler);
// src: GUESS (confidence: low) [0x0058a8d0]
void Remove3_0058b350(const Handler_0058b130& kHandler);
// src: GUESS (confidence: low) [0x0058a9d0]
void Remove4_0058b350(const Handler_0058b130& kHandler);
// src: GUESS (confidence: low) [0x0049a410]
void Remove5_0058b350(const Handler_0058b130& kHandler);
// The messages' handlers, which are methods.
// src: GUESS (confidence: low) [0x00589d20]
void OnMessage0_0058b130();
// src: GUESS (confidence: low) [0x00589410]
void OnMessage1_0058b130();
// src: GUESS (confidence: low) [0x0058af10]
void OnMessage2_0058b130();
// src: GUESS (confidence: low) [0x0058b020]
void OnMessage3_0058b130();
// src: GUESS (confidence: low) [0x00589440]
void OnMessage4_0058b130();
// src: GUESS (confidence: low) [0x00589600]
void OnMessage5_0058b130();

// src: GUESS (confidence: low)
class Lists_0058b130
{
public:
    // src: GUESS (confidence: low) [0x00564d40]
    void Clear_0058b350();
    int m_i00;
};
// src: GUESS (confidence: low) [0x00c27228]
extern Lists_0058b130 g_kLists_0058b130;
// src: GUESS (confidence: low)
class Water_00583220
{
public:
    // src: GUESS (confidence: low) [0x00583220]
    void Release();
    char m_ac0000[0x6400];
};
// src: GUESS (confidence: low)
class Library_0058f050
{
public:
    // src: GUESS (confidence: low) [0x0058f2b0]
    void Release_0058f2b0();
    // src: GUESS (confidence: low) [0x0058f3d0]
    void Close_0058f3d0();
    char m_ac000[0x588];
};
// src: GUESS (confidence: low)
class Playback_00595820
{
public:
    // src: GUESS (confidence: low) [0x00595820]
    void Reset();
    char m_ac00[0x40];
};
// src: GUESS (confidence: low)
class View_0058b130
{
public:
    // src: GUESS (confidence: low) [0x0058b350]
    void Shutdown();
    // src: GUESS (confidence: low) [0x0058a210]
    void Finish_0058a210();
    char m_ac0000[0x40];
    Water_00583220 m_kWater;         // +0x0040, src: GUESS (confidence: low)
    Library_0058f050 m_kLibrary;     // +0x6440, src: GUESS (confidence: low)
    Playback_00595820 m_kPlayback;   // +0x69c8, src: GUESS (confidence: low)
    bool m_bPlaying;                 // +0x6a08, src: GUESS (confidence: low)
    bool m_bInitialized;             // +0x6a09, src: GUESS (confidence: low)
};

void View_0058b130::Shutdown()
{
    if (m_bInitialized)
    {
        Finish_0058a210();
        Remove0_0058b350(Handler_0058b130(this, OnMessage0_0058b130));
        Remove1_0058b350(Handler_0058b130(this, OnMessage1_0058b130));
        Remove2_0058b350(Handler_0058b130(this, OnMessage2_0058b130));
        Remove3_0058b350(Handler_0058b130(this, OnMessage3_0058b130));
        Remove4_0058b350(Handler_0058b130(this, OnMessage4_0058b130));
        Remove5_0058b350(Handler_0058b130(this, OnMessage5_0058b130));
        m_kLibrary.Release_0058f2b0();
        m_kLibrary.Close_0058f3d0();
        m_kWater.Release();
        if (m_bPlaying)
        {
            m_bPlaying = false;
            m_kPlayback.Reset();
        }
        g_kLists_0058b130.Clear_0058b350();
        m_bInitialized = false;
    }
}
