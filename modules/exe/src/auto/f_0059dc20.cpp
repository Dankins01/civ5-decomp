// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_0059dc20(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
inline void* operator new(unsigned int uiSize, const char* szFile, int iLine, int iPool) { return FireMalloc_0059dc20(uiSize, 1, szFile, iLine, iPool, 0); }
class Poster_0059dc20;
typedef void (*Callback_0059dc20)();
// src: GUESS (confidence: low)
class System_0059dc20 {
public:
    // src: GUESS (confidence: low) [0x005a5ea0]
    System_0059dc20();
    // src: GUESS (confidence: low) [0x005a6af0]
    void Init(int iDevice, int iA, int iB, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x0059f660]
    void SetPoster(Poster_0059dc20* pkPoster);
    // src: GUESS (confidence: low) [0x0059f670]
    void SetCallback(Callback_0059dc20 pfnCallback);
    int m_ai00[24450];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Commands_0059dc20 {
public:
    // src: GUESS (confidence: low) [0x0059cb00]
    void Reserve(unsigned int uiCount);
    int m_ai00[49];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0059d170]
void OnEvent_0059dc20();
// src: GUESS (confidence: low)
class Poster_0059dc20 {
public:
    void Init(int iDevice);
private:
    // src: GUESS (confidence: low) [0x0059d7e0]
    void PostDeferred();
    int m_i00;  // src: GUESS (confidence: low)
    Commands_0059dc20 m_kCommands;  // src: GUESS (confidence: low)
    System_0059dc20* m_pkSystem;  // src: GUESS (confidence: low)
};
void Poster_0059dc20::Init(int iDevice)
{
    PostDeferred();
    m_kCommands.Reserve(2);
    m_pkSystem = new (".\\App\\Graphics\\cvParticleVisSystem.cpp", 32, 52) System_0059dc20;
    if (m_pkSystem)
    {
        m_pkSystem->Init(iDevice, 128, 128, 128, 512, 0x445c);
        m_pkSystem->SetPoster(this);
        m_pkSystem->SetCallback(&OnEvent_0059dc20);
    }
}
