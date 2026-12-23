// c5d-cflags: -/EHsc -/GL
// Starts a sound at a place unless the sound system is off, and fades it in when asked to. Notes the script's number
// when the engine couldn't start it.

// src: GUESS (confidence: low)
class RefObject_008428b0
{
public:
    // src: GUESS (confidence: low)
    virtual ~RefObject_008428b0();

    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;
};

// src: GUESS (confidence: low)
class RefPtr_008428b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline RefPtr_008428b0(const RefPtr_008428b0& kOther) : m_pkObject(kOther.m_pkObject)
    {
        if (m_pkObject)
            ++m_pkObject->m_iRefs;
    }
    // src: GUESS (confidence: low)
    __forceinline ~RefPtr_008428b0()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }

    RefObject_008428b0* m_pkObject;
};

// src: GUESS (confidence: low)
class Sound_008428b0
{
public:
    // src: GUESS (confidence: low) [0x00874aa0]
    void Fade(float fTime, int iMode);
};

// src: GUESS (confidence: low)
class Engine_008428b0
{
public:
    // src: GUESS (confidence: low) [0x00871ce0]
    Sound_008428b0* Play(int iScript, int i0, RefPtr_008428b0 kOwner, int iKind, float fX, float fY, int iPlace, float fVolume,
                   float fPitch, int iPriority, int i1, int iLoops, int iFlags);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008428b0* g_pkEngine_008428b0;
// src: GUESS (confidence: low) [0x05de5df4]
extern void* g_pDevice_008428b0;

// src: GUESS (confidence: low)
class FailedMap_008428b0
{
public:
    // src: GUESS (confidence: low) [0x00842720]
    bool& operator[](const int& iScript);

    char m_ac00[0x2c];
};

// src: GUESS (confidence: low)
class SoundSystem_008428b0
{
public:
    // src: GUESS (confidence: low)
    virtual void GetPlace(float& fX, float& fY, RefPtr_008428b0 kOwner, int iKind);

    // src: GUESS (confidence: low) [0x008428b0]
    Sound_008428b0* Play(int iScript, RefPtr_008428b0 kOwner, int iKind, float fY, int iPlace, float fVolume, float fPitch,
                   float fFade, int iPriority, int iLoops, int iFlags);

    int m_i04;
    FailedMap_008428b0 m_kFailed;  // +0x08
    bool m_bOn;              // +0x34
};

Sound_008428b0* SoundSystem_008428b0::Play(int iScript, RefPtr_008428b0 kOwner, int iKind, float fY, int iPlace, float fVolume,
                                     float fPitch, float fFade, int iPriority, int iLoops, int iFlags)
{
    if (!g_pDevice_008428b0 || !m_bOn)
        return 0;
    float fX;
    float fUnused;
    GetPlace(fX, fUnused, kOwner, iKind);
    Sound_008428b0* pkSound = g_pkEngine_008428b0->Play(iScript, 0, kOwner, iKind, fX, fY, iPlace, fVolume, fPitch, iPriority, 1,
                                                  iLoops, iFlags);
    if (!pkSound)
    {
        m_kFailed[(unsigned int)iScript] = true;
        return 0;
    }
    if (fFade > 0.0f)
        pkSound->Fade(fFade, 1);
    return pkSound;
}
