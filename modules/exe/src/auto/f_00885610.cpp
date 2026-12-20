// Whether a sound can play: never when the engine is off, always when it's flagged.
// src: GUESS (confidence: low)
struct Engine_00885610
{
    // src: GUESS (confidence: low) [0x0086bf80]
    bool IsOn();
};

// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00885610* g_pEngine_00885610;

// src: GUESS (confidence: low)
class Sound_00885610
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v0a();  // src: GUESS (confidence: low)
    virtual void v0b();  // src: GUESS (confidence: low)
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v0d();  // src: GUESS (confidence: low)
    virtual void v0e();  // src: GUESS (confidence: low)
    virtual void v0f();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual bool Test(int iValue);
    // src: GUESS (confidence: low) [0x00885610]
    bool CanPlay(int iValue);

    char m_pad04[0x14];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
};

bool Sound_00885610::CanPlay(int iValue)
{
    if (!g_pEngine_00885610->IsOn())
        return false;
    if (m_ucFlags & 8)
        return true;
    return Test(iValue);
}
