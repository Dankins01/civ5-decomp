// c5d-cflags: -/EHsc -/GL
// Keeps the sounds of a sound loop going: a layer whose sound has ended waits a random time, then starts one of its
// sounds, chosen at random.

// src: GUESS (confidence: low)
class Random_0087e870
{
public:
    // src: GUESS (confidence: low) [0x004603a0]
    unsigned int GetBelow(unsigned int uiLimit);
};
// src: GUESS (confidence: low) [0x00885550]
Random_0087e870* GetRandom_0087e870();

// src: GUESS (confidence: low)
struct Info_0087e870
{
    char m_ac00[0x1e];
    unsigned char m_ucFlags;  // +0x1e
};
// src: GUESS (confidence: low)
class Sound_0087e870
{
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
    // src: GUESS (confidence: low) [0x00874f30]
    void SetPlace(const float* pfPlace, const float* pfSpeed, int iMode);
    // src: GUESS (confidence: low) [0x00874620]
    void SetEnabled(bool bEnabled);
    // src: GUESS (confidence: low) [0x00874aa0]
    void Fade(float fTo, int iMode);

    char m_ac00[0x58];
    float m_fVolume;       // +0x58
    char m_ac5c[8];
    float m_fPlayVolume;   // +0x64
    char m_ac68[0x3c];
    Info_0087e870* m_pInfo;  // +0xa4
};
// src: GUESS (confidence: low)
struct RefObject_0087e870
{
    int m_i0;
    int m_iRefs;
};
// src: GUESS (confidence: low)
struct RefPtr_0087e870
{
    // src: GUESS (confidence: low)
    __forceinline RefPtr_0087e870() : m_p(0) {}
    // src: GUESS (confidence: low)
    __forceinline RefPtr_0087e870(const RefPtr_0087e870& k) : m_p(k.m_p) { if (m_p) ++m_p->m_iRefs; }
    RefObject_0087e870* m_p;
};
// src: GUESS (confidence: low)
class Engine_0087e870
{
public:
    // src: GUESS (confidence: low) [0x00871ce0]
    Sound_0087e870* Play(int iSound, int iA, RefPtr_0087e870 kOwner, int iB, float fA, float fB, int iC, float fC, float fD,
                         int iD, int iE, int iF, int iG);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0087e870* g_pkEngine_0087e870;

// src: GUESS (confidence: low)
struct LayerInfo_0087e870
{
    int m_aiSound[8];           // +0x00
    unsigned int m_uiMinWait;   // +0x20
    unsigned int m_uiMaxWait;   // +0x24
    unsigned int m_uiNumSounds;  // +0x28
    int m_i2c;

    // src: GUESS (confidence: low)
    __forceinline float GetWait() const
    {
        return (float)(GetRandom_0087e870()->GetBelow(m_uiMaxWait - m_uiMinWait) + m_uiMinWait) * 0.001f;
    }
};
// src: GUESS (confidence: low)
struct LoopInfo_0087e870
{
    char m_ac00[0x1c];
    LayerInfo_0087e870 m_akLayer[1];  // +0x1c
};
// src: GUESS (confidence: low)
struct Vec3_0087e870
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0087e870() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0087e870(float a, float b, float c) : x(a), y(b), z(c) {}
    float x, y, z;
};
// src: GUESS (confidence: low)
static __forceinline void Lower_0087e870(float& a, float b) { a -= b; }
// src: GUESS (confidence: low)
struct Layer_0087e870
{
    // src: GUESS (confidence: low)
    __forceinline bool Wait(float fTime)
    {
        if (m_fWait > 0.0f)
        {
            Lower_0087e870(m_fWait, fTime);
            return true;
        }
        return false;
    }
    int m_iLayer;
    float m_fWait;
    Sound_0087e870* m_pSound;
};

// src: GUESS (confidence: low)
class SoundLoop_0087e870
{
public:
    // src: GUESS (confidence: low) [0x0087e870]
    void Update(float fTime);

private:
    // src: GUESS (confidence: low)
    __forceinline Layer_0087e870* Begin() { return m_pBegin; }
    // src: GUESS (confidence: low)
    __forceinline Layer_0087e870* End() { return m_pEnd; }
    // src: GUESS (confidence: low)
    __forceinline void Place(Sound_0087e870* pSound)
    {
        pSound->m_fPlayVolume = pSound->m_fVolume * m_fVolume;
        if (m_iPlaceMode)
            pSound->SetPlace(m_afPlace, m_afSpeed, m_iPlaceMode);
    }

    char m_ac00[0x14];
    Layer_0087e870* m_pBegin;  // +0x14
    Layer_0087e870* m_pEnd;    // +0x18
    int m_i1c;
    LoopInfo_0087e870* m_pInfo;  // +0x20
    char m_ac24[8];
    float m_fVolume;           // +0x2c
    unsigned char m_ucFlags;   // +0x30
    char m_ac31[0x13];
    float m_afPlace[8];        // +0x44
    float m_afSpeed[8];        // +0x64
    int m_iPlaceMode;          // +0x84
};

void SoundLoop_0087e870::Update(float fTime)
{
    for (Layer_0087e870* pLayer = Begin(); pLayer != End(); pLayer++)
    {
        Sound_0087e870* pSound = pLayer->m_pSound;
        int iLayer = pLayer->m_iLayer;
        if (pSound)
        {
            if (pSound->IsActive())
            {
                Place(pSound);
            }
            else
            {
                pSound->SetEnabled(true);
                pLayer->m_pSound = 0;
            }
        }
        else if (!pLayer->Wait(fTime))
        {
            const LayerInfo_0087e870* pInfo = &m_pInfo->m_akLayer[iLayer];
            if (!(m_ucFlags & 0x10) && iLayer == 0)
            {
                pLayer->m_fWait = pInfo->GetWait();
            }
            else
            {
                Vec3_0087e870 kPlace(0.0f, 0.0f, 0.0f);
                int iSound = pInfo->m_aiSound[GetRandom_0087e870()->GetBelow(pInfo->m_uiNumSounds)];
                Sound_0087e870* pNew = g_pkEngine_0087e870->Play(iSound, 0, RefPtr_0087e870(), (int)&kPlace, 0.0f, -1.0f, -1, -1.0f, -1.0f, -1, 1, -1, -1);
                if (pNew)
                {
                    Place(pNew);
                    if (pNew->m_pInfo->m_ucFlags & 0x10)
                        pNew->Fade(1.0f, 1);
                }
                pLayer->m_pSound = pNew;
                pLayer->m_fWait = pInfo->GetWait();
            }
        }
    }
}
