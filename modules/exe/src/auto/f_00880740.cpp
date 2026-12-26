// Starts a sound with the distances and the volume that its description gives.
// src: GUESS (confidence: low)
class Device_00880740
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
    virtual void fnd4();
    // src: GUESS (confidence: low)
    virtual void fnd8();
    // src: GUESS (confidence: low)
    virtual void SetReverb(int iSample, int iKind, int iReverb);
};
// src: GUESS (confidence: low)
struct Engine_00665d50
{
    // src: GUESS (confidence: low)
    char m_ac00[0x9c];
    // src: GUESS (confidence: low)
    Device_00880740* m_pkDevice;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
struct Description_00880740
{
    // src: GUESS (confidence: low)
    char m_ac00[0x50];
    // src: GUESS (confidence: low)
    float m_fNear;
    // src: GUESS (confidence: low)
    float m_fFar;
    // src: GUESS (confidence: low)
    int m_iReverb;
};
// src: GUESS (confidence: low)
class Sound_00875b30
{
public:
    // src: GUESS (confidence: low)
    virtual void Restart();
    // src: GUESS (confidence: low) [0x00875b30]
    void Reset();
    // src: GUESS (confidence: low) [0x008749d0]
    char HasFlag(int iFlag);
};
// src: GUESS (confidence: low)
class Object_008803b0 : public Sound_00875b30
{
public:
    // src: GUESS (confidence: low) [0x00880740]
    virtual void Restart();
    // src: GUESS (confidence: low) [0x00880490]
    void SetPlace_00880490();
    // src: GUESS (confidence: low) [0x0087f900]
    bool SetDistances(float fNear, float fFar);

    // src: GUESS (confidence: low)
    int m_iSample;
    // src: GUESS (confidence: low)
    int m_ai08[3];
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
    // src: GUESS (confidence: low)
    char m_ac19[0x8b];
    // src: GUESS (confidence: low)
    Description_00880740* m_pkDescription;
};

// src: GUESS (confidence: low) [0x00880740]
void Object_008803b0::Restart()
{
    Reset();
    if (m_pkDescription)
    {
        SetPlace_00880490();
        if (!HasFlag(16))
            SetDistances(m_pkDescription->m_fNear, m_pkDescription->m_fFar);
        if (!HasFlag(32) && (m_ucFlags & 8))
            g_pkEngine_00665d50->m_pkDevice->SetReverb(m_iSample, m_iKind, m_pkDescription->m_iReverb);
    }
}
