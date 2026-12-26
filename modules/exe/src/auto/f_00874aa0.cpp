// c5d-cflags: -/GL
// Lets a sound that plays fade in with another time than its own.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Device_00874aa0
{
public:
    // src: GUESS (confidence: low)
    virtual void fn00();
    // src: GUESS (confidence: low)
    virtual void fn04();
    // src: GUESS (confidence: low)
    virtual void fn08();
    // src: GUESS (confidence: low)
    virtual void fn0c();
    // src: GUESS (confidence: low)
    virtual void fn10();
    // src: GUESS (confidence: low)
    virtual void fn14();
    // src: GUESS (confidence: low)
    virtual void fn18();
    // src: GUESS (confidence: low)
    virtual void fn1c();
    // src: GUESS (confidence: low)
    virtual void fn20();
    // src: GUESS (confidence: low)
    virtual void fn24();
    // src: GUESS (confidence: low)
    virtual void fn28();
    // src: GUESS (confidence: low)
    virtual void fn2c();
    // src: GUESS (confidence: low)
    virtual void fn30();
    // src: GUESS (confidence: low)
    virtual void fn34();
    // src: GUESS (confidence: low)
    virtual void fn38();
    // src: GUESS (confidence: low)
    virtual void fn3c();
    // src: GUESS (confidence: low)
    virtual void fn40();
    // src: GUESS (confidence: low)
    virtual void fn44();
    // src: GUESS (confidence: low)
    virtual void fn48();
    // src: GUESS (confidence: low)
    virtual void fn4c();
    // src: GUESS (confidence: low)
    virtual void fn50();
    // src: GUESS (confidence: low)
    virtual void fn54();
    // src: GUESS (confidence: low)
    virtual void fn58();
    // src: GUESS (confidence: low)
    virtual void fn5c();
    // src: GUESS (confidence: low)
    virtual void fn60();
    // src: GUESS (confidence: low)
    virtual void fn64();
    // src: GUESS (confidence: low)
    virtual void fn68();
    // src: GUESS (confidence: low)
    virtual void fn6c();
    // src: GUESS (confidence: low)
    virtual void fn70();
    // src: GUESS (confidence: low)
    virtual void fn74();
    // src: GUESS (confidence: low)
    virtual void fn78();
    // src: GUESS (confidence: low)
    virtual void fn7c();
    // src: GUESS (confidence: low)
    virtual void fn80();
    // src: GUESS (confidence: low)
    virtual void fn84();
    // src: GUESS (confidence: low)
    virtual void fn88();
    // src: GUESS (confidence: low)
    virtual void fn8c();
    // src: GUESS (confidence: low)
    virtual void fn90();
    // src: GUESS (confidence: low)
    virtual void fn94();
    // src: GUESS (confidence: low)
    virtual void fn98();
    // src: GUESS (confidence: low)
    virtual void fn9c();
    // src: GUESS (confidence: low)
    virtual void fna0();
    // src: GUESS (confidence: low)
    virtual void fna4();
    // src: GUESS (confidence: low)
    virtual void fna8();
    // src: GUESS (confidence: low)
    virtual void fnac();
    // src: GUESS (confidence: low)
    virtual void fnb0();
    // src: GUESS (confidence: low)
    virtual void fnb4();
    // src: GUESS (confidence: low)
    virtual void fnb8();
    // src: GUESS (confidence: low)
    virtual void fnbc();
    // src: GUESS (confidence: low)
    virtual void fnc0();
    // src: GUESS (confidence: low)
    virtual void fnc4();
    // src: GUESS (confidence: low)
    virtual void fnc8();
    // src: GUESS (confidence: low)
    virtual void fncc();
    // src: GUESS (confidence: low)
    virtual void fnd0();
    // src: GUESS (confidence: low)
    virtual void Fade(int iSample, int iKind, float fTime, float fVolume, bool bFromStart, float fStart);
};
// src: GUESS (confidence: low)
class Engine_0086db70
{
public:
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iSound, bool bStream);

    // src: GUESS (confidence: low)
    char m_ac00[0x9c];
    // src: GUESS (confidence: low)
    Device_00874aa0* m_pkDevice;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0086db70* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Sound_008746a0
{
public:
    // src: GUESS (confidence: low) [0x00874aa0]
    void SetFade(float fTime, bool bFromStart);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iSample;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_ai0c[2];
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    unsigned char m_b18_0 : 1;
    // src: GUESS (confidence: low)
    unsigned char m_b18_1 : 1;
    // src: GUESS (confidence: low)
    unsigned char m_b18_2 : 1;
    // src: GUESS (confidence: low)
    unsigned char m_b18_3 : 1;
    // src: GUESS (confidence: low)
    int m_iSound;
    // src: GUESS (confidence: low)
    int m_ai20[2];
    // src: GUESS (confidence: low)
    bool m_bPaused;
    // src: GUESS (confidence: low)
    char m_ac29[0x0f];
    // src: GUESS (confidence: low)
    bool m_bStream;
    // src: GUESS (confidence: low)
    char m_ac39[0x63];
    // src: GUESS (confidence: low)
    float m_fVolume;
};

// src: GUESS (confidence: low) [0x00874aa0]
void Sound_008746a0::SetFade(float fTime, bool bFromStart)
{
    if (!m_bPaused && m_b18_0 && m_b18_3 && fTime != 0.0f)
    {
        Log_00422eb0(3, "INFO: FADE: Setting alt. fadein for '%s'", g_pkEngine_00665d50->GetDeviceName(m_iSound,
                m_bStream));
        m_i08 = 0;
        float fStart = bFromStart ? 0.0f : -1.0f;
        m_fVolume = 1.0f;
        g_pkEngine_00665d50->m_pkDevice->Fade(m_iSample, m_iKind, fTime, 1.0f, bFromStart, fStart);
    }
}
