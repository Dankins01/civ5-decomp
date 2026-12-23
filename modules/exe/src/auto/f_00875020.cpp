// Shifts a playing sound by a number of half tones: works out the new rate from its own one (each
// twelve half tones double it) and passes it on to the sound system while the sound plays.
#include <math.h>

// src: GUESS (confidence: low)
class Output_00875020
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual void v16();
    // src: GUESS (confidence: low)
    virtual void v17();
    // src: GUESS (confidence: low)
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void v19();
    // src: GUESS (confidence: low)
    virtual void v1a();
    // src: GUESS (confidence: low)
    virtual void SetRate(int iSound, int iChannel, int iRate);
};

// src: GUESS (confidence: low)
struct Engine_00885610
{
    // src: GUESS (confidence: low)
    int m_ai00[39];
    // src: GUESS (confidence: low)
    Output_00875020* m_pOutput;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00885610* g_pEngine_00885610;

// src: GUESS (confidence: low)
class Sound_00875020
{
public:
    // src: GUESS (confidence: low) [0x00875020]
    void SetHalfTones(int iHalfTones);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iSound;
    // src: GUESS (confidence: low)
    int m_ai08[3];
    // src: GUESS (confidence: low)
    int m_iChannel;
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
    // src: GUESS (confidence: low)
    char m_pad19[0x43];
    // src: GUESS (confidence: low)
    int m_iHalfTones;
    // src: GUESS (confidence: low)
    unsigned int m_uiRate;
};

void Sound_00875020::SetHalfTones(int iHalfTones)
{
    unsigned char ucFlags = m_ucFlags;
    if (ucFlags & 1)
    {
        m_iHalfTones = iHalfTones;
        int iRate = (int)(pow(2.0, (double)(iHalfTones * 0.0833333358f)) * (float)m_uiRate);
        if (iRate > 1 && (ucFlags & 8))
            g_pEngine_00885610->m_pOutput->SetRate(m_iSound, m_iChannel, iRate);
    }
}
