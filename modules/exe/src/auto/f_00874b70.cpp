// c5d-cflags: -/EHsc -/GL
// Stops a sound: lets it fade out if a time is given and it can be heard, or stops it at once.
// src: GUESS (confidence: low) [0x00422eb0]
bool LogMessage_00874b70(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Mixer_00874b70
{
public:
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual void Func10();
    // src: GUESS (confidence: low)
    virtual void Func14();
    // src: GUESS (confidence: low)
    virtual void Func18();
    // src: GUESS (confidence: low)
    virtual void Func1c();
    // src: GUESS (confidence: low)
    virtual void Func20();
    // src: GUESS (confidence: low)
    virtual void Func24();
    // src: GUESS (confidence: low)
    virtual void Func28();
    // src: GUESS (confidence: low)
    virtual void Func2c();
    // src: GUESS (confidence: low)
    virtual void Func30();
    // src: GUESS (confidence: low)
    virtual void Func34();
    // src: GUESS (confidence: low)
    virtual void Func38();
    // src: GUESS (confidence: low)
    virtual void Func3c();
    // src: GUESS (confidence: low)
    virtual void Func40();
    // src: GUESS (confidence: low)
    virtual void Func44();
    // src: GUESS (confidence: low)
    virtual void Func48();
    // src: GUESS (confidence: low)
    virtual void Func4c();
    // src: GUESS (confidence: low)
    virtual void Func50();
    // src: GUESS (confidence: low)
    virtual void Func54();
    // src: GUESS (confidence: low)
    virtual void Func58();
    // src: GUESS (confidence: low)
    virtual void Func5c();
    // src: GUESS (confidence: low)
    virtual void Func60();
    // src: GUESS (confidence: low)
    virtual void Func64();
    // src: GUESS (confidence: low)
    virtual void Func68();
    // src: GUESS (confidence: low)
    virtual void Func6c();
    // src: GUESS (confidence: low)
    virtual void Func70();
    // src: GUESS (confidence: low)
    virtual void Func74();
    // src: GUESS (confidence: low)
    virtual void Func78();
    // src: GUESS (confidence: low)
    virtual void Func7c();
    // src: GUESS (confidence: low)
    virtual void Func80();
    // src: GUESS (confidence: low)
    virtual void Func84();
    // src: GUESS (confidence: low)
    virtual void Func88();
    // src: GUESS (confidence: low)
    virtual void Func8c();
    // src: GUESS (confidence: low)
    virtual void Func90();
    // src: GUESS (confidence: low)
    virtual void Func94();
    // src: GUESS (confidence: low)
    virtual void Func98();
    // src: GUESS (confidence: low)
    virtual void Func9c();
    // src: GUESS (confidence: low)
    virtual void Funca0();
    // src: GUESS (confidence: low)
    virtual void Funca4();
    // src: GUESS (confidence: low)
    virtual void Funca8();
    // src: GUESS (confidence: low)
    virtual void Funcac();
    // src: GUESS (confidence: low)
    virtual void Funcb0();
    // src: GUESS (confidence: low)
    virtual void Funcb4();
    // src: GUESS (confidence: low)
    virtual void Funcb8();
    // src: GUESS (confidence: low)
    virtual void Funcbc();
    // src: GUESS (confidence: low)
    virtual void Funcc0();
    // src: GUESS (confidence: low)
    virtual void Funcc4();
    // src: GUESS (confidence: low)
    virtual void Funcc8();
    // src: GUESS (confidence: low)
    virtual void Funccc();
    // src: GUESS (confidence: low)
    virtual void Funcd0();
    // src: GUESS (confidence: low)
    virtual void Fade(int iVoice, int iChannel, float fTime, float fVolume, int iUnused, float fEnd);
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iSound, bool bVariation);
    // src: GUESS (confidence: low)
    int m_ai00[0x27];
    // src: GUESS (confidence: low)
    Mixer_00874b70* m_pkMixer;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Host_0091e7c0
{
public:
    // src: GUESS (confidence: low) [0x00884340]
    bool TryDecrement();
};
// src: GUESS (confidence: low)
class Class_0091e8f0
{
public:
    // src: GUESS (confidence: low) [0x00884470]
    void SetVal(char cValue);
};
// src: GUESS (confidence: low)
class Sound_008749f0
{
public:
    // src: GUESS (confidence: low) [0x008749f0]
    float GetVolume();
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fTime, float fVolume, bool bKeep);
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    int m_iWanted;
    // src: GUESS (confidence: low)
    bool m_bKeep;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_iChannel;
    // src: GUESS (confidence: low)
    unsigned char m_bPlaying : 1;
    // src: GUESS (confidence: low)
    unsigned char m_b1 : 1;
    // src: GUESS (confidence: low)
    unsigned char m_b2 : 1;
    // src: GUESS (confidence: low)
    unsigned char m_bCanFade : 1;
    // src: GUESS (confidence: low)
    int m_iSound;
    // src: GUESS (confidence: low)
    int m_ai20[2];
    // src: GUESS (confidence: low)
    bool m_bStopping;
    // src: GUESS (confidence: low)
    int m_ai2c[3];
    // src: GUESS (confidence: low)
    bool m_bVariation;
    // src: GUESS (confidence: low)
    int m_ai3c[4];
    // src: GUESS (confidence: low)
    Host_0091e7c0* m_pkStream;
    // src: GUESS (confidence: low)
    int m_ai50[0x13];
    // src: GUESS (confidence: low)
    float m_fVolume;
};

// src: GUESS (confidence: low)
void Sound_008749f0::Stop(float fTime, float fVolume, bool bKeep)
{
    if (!m_bStopping && m_bPlaying)
    {
        if (fTime != 0.0f && m_bCanFade && GetVolume() != 0.0f)
        {
            LogMessage_00874b70(3, "INFO: FADE: Setting alt. fadeout for '%s'",
                                g_pkEngine_00665d50->GetDeviceName(m_iSound, m_bVariation));
            m_bKeep = bKeep;
            m_iWanted = 1;
            m_fVolume = fVolume;
            g_pkEngine_00665d50->m_pkMixer->Fade(m_iState, m_iChannel, fTime, fVolume, 0, -1.0f);
        }
        else
        {
            m_iWanted = 4;
            m_bStopping = true;
            if ((m_iState == 2 || m_iState == 3) && m_pkStream)
            {
                m_pkStream->TryDecrement();
                ((Class_0091e8f0*)m_pkStream)->SetVal(1);
            }
        }
    }
}
