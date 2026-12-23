// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Keeps the voices of an ambient sound going: moves the ones that play, waits, and starts new ones.
// src: GUESS (confidence: low)
struct Traits_0087e6d0
{
    char m_ac00[0x1e];
    unsigned char m_ucFlags;  // +0x1e
};
// src: GUESS (confidence: low)
class Sound_0087e6d0
{
public:
    // src: GUESS (confidence: low) [0x00874660]
    bool IsPlaying();
    // src: GUESS (confidence: low) [0x00874620]
    void Release(bool bNow);
    // src: GUESS (confidence: low) [0x00874f30]
    void SetPlace(const float* pfPlace, const float* pfSpeed, int iPlaces);
    // src: GUESS (confidence: low) [0x00874aa0]
    void Play(float fVolume, int iUnknown);

    char m_ac00[0x58];
    float m_fBaseVolume;     // +0x58
    char m_ac5c[8];
    float m_fVolume;         // +0x64
    char m_ac68[0x3c];
    Traits_0087e6d0* m_pkTraits;  // +0xa4
};
// src: GUESS (confidence: low)
class Engine_0087e6d0
{
public:
    // src: GUESS (confidence: low) [0x00871b50]
    Sound_0087e6d0* Create(int iSound, int iUnknownA, float fUnknownB, float fUnknownC, int iUnknownD, int iUnknownE, int iUnknownF,
        int iUnknownG, int iUnknownH, int iUnknownI, int iUnknownJ, int iUnknownK);

    int m_i00;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0087e6d0* g_pkEngine_0087e6d0;
// src: GUESS (confidence: low)
class Random_0087e6d0
{
public:
    // src: GUESS (confidence: low) [0x004603a0]
    unsigned int GetBelow(unsigned int uiEnd);

    int m_i00;
};
// src: GUESS (confidence: low) [0x00885550]
Random_0087e6d0* GetRandom_0087e6d0();
// src: GUESS (confidence: low)
struct Part_0087e6d0
{
    // src: GUESS (confidence: low)
    __forceinline float GetWait() const { return (GetRandom_0087e6d0()->GetBelow(m_uiMaxWait - m_uiMinWait) + m_uiMinWait) * 0.001f; }

    int m_aiSounds[8];
    unsigned int m_uiMinWait;  // +0x20
    unsigned int m_uiMaxWait;
    unsigned int m_uiSounds;
    int m_i2c;
};
// src: GUESS (confidence: low)
struct Data_0087e6d0
{
    char m_ac00[0x1c];
    Part_0087e6d0 m_akParts[1];  // +0x1c
};
// src: GUESS (confidence: low)
struct Voice_0087e6d0
{
    int m_iPart;
    float m_fWait;
    Sound_0087e6d0* m_pkSound;
};
// src: GUESS (confidence: low)
class Ambience_0087e6d0
{
public:
    // src: GUESS (confidence: low) [0x0087e6d0]
    void Update(float fTime);
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline void Adjust(Sound_0087e6d0* pkSound)
    {
        pkSound->m_fVolume = pkSound->m_fBaseVolume * m_fVolume;
        if (m_iPlaces)
            pkSound->SetPlace(m_afPlace, m_afSpeed, m_iPlaces);
    }

    int m_i00;
    Voice_0087e6d0* m_pkVoices;     // +0x04
    Voice_0087e6d0* m_pkVoicesEnd;
    char m_ac0c[0x14];
    Data_0087e6d0* m_pkData;        // +0x20
    char m_ac24[8];
    float m_fVolume;           // +0x2c
    unsigned char m_ucFlags;   // +0x30
    char m_ac31[0x13];
    float m_afPlace[8];        // +0x44
    float m_afSpeed[8];        // +0x64
    int m_iPlaces;             // +0x84
};

void Ambience_0087e6d0::Update(float fTime)
{
    for (Voice_0087e6d0* pkVoice = m_pkVoices; pkVoice != m_pkVoicesEnd; ++pkVoice)
    {
        int iPart = pkVoice->m_iPart;
        Sound_0087e6d0* pkSound = pkVoice->m_pkSound;
        if (pkSound)
        {
            if (pkSound->IsPlaying())
                Adjust(pkSound);
            else
            {
                pkSound->Release(true);
                pkVoice->m_pkSound = 0;
            }
        }
        else if (pkVoice->m_fWait > 0.0f)
            pkVoice->m_fWait -= fTime;
        else
        {
            const Part_0087e6d0& kPart = m_pkData->m_akParts[iPart];
            if (!(m_ucFlags & 0x10) && iPart == 0)
                pkVoice->m_fWait = kPart.GetWait();
            else
            {
                int iSound = kPart.m_aiSounds[GetRandom_0087e6d0()->GetBelow(kPart.m_uiSounds)];
                pkSound = g_pkEngine_0087e6d0->Create(iSound, 0, -1.0f, -1.0f, -1, -1, 0, 0, 1, 0, -1, -1);
                if (pkSound)
                {
                    Adjust(pkSound);
                    if (pkSound->m_pkTraits->m_ucFlags & 0x10)
                        pkSound->Play(1.0f, 1);
                }
                pkVoice->m_pkSound = pkSound;
                pkVoice->m_fWait = kPart.GetWait();
            }
        }
    }
}
