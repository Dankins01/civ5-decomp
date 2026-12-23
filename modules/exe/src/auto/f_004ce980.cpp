// c5d-cflags: -/EHsc -/GL
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
struct Renderer_004ce980;
// src: GUESS (confidence: low)
class Textures_004ce980 {
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_004ce980* CreateRenderer(int iA, int iB, int iC, int iD);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004ce980* g_pkTextures_004ce980;
// src: GUESS (confidence: low)
class Sink_004ce980 {
public:
    // src: GUESS (confidence: low) [0x0067b000]
    Sink_004ce980();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_004ce980 {
public:
    // src: GUESS (confidence: low) [0x00560110]
    void Setup();
    int m_ai00[89];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class State_004ce980 {
public:
    void Enter();
private:
    // src: GUESS (confidence: low) [0x004cd0c0]
    void Prepare();
    // src: GUESS (confidence: low) [0x004cb800]
    void Load();
    int m_ai00[4];  // src: GUESS (confidence: low)
    Renderer_004ce980* m_pkRenderer;  // src: GUESS (confidence: low)
    int m_ai14[11];  // src: GUESS (confidence: low)
    Sink_004ce980* m_pkSink;  // src: GUESS (confidence: low)
    Part_004ce980 m_kPart;  // src: GUESS (confidence: low)
    unsigned int m_bEntered : 1;
};
// src: GUESS (confidence: low) [0x004ce980]
void State_004ce980::Enter()
{
    if (!m_bEntered)
    {
        Prepare();
        m_bEntered = true;
        m_pkRenderer = g_pkTextures_004ce980->CreateRenderer(3, 3, 0x200, 0);
        Load();
        m_kPart.Setup();
        m_pkSink = new (1, ".\\App\\GameViewState.cpp", 0xc4, 0x26, 0) Sink_004ce980;
    }
}
