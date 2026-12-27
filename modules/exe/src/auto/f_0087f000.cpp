// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Sets up an ambient sound from its description: makes the voices for its sounds in the plane and in space, each with a
// first wait, and picks the volume if none is given.
#include <vector>

// src: GUESS (confidence: low)
class Sound_0087f000
{
public:
    char m_ac00[0x58];
    float m_fBaseVolume;     // +0x58
    char m_ac5c[8];
    float m_fVolume;         // +0x64
};
// src: GUESS (confidence: low)
class Random_0087f000
{
public:
    // src: GUESS (confidence: low) [0x004603a0]
    unsigned int GetBelow(unsigned int uiEnd);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetBelowInline(unsigned int uiEnd)
    {
        m_uiSeed = m_uiSeed * 214013 + 2531011;
        ++m_uiCount;
        if (m_uiRange > 0)
            m_uiSeed %= m_uiRange;
        double dValue = (double)m_uiSeed * m_dScale;
        return (unsigned int)(dValue * (float)uiEnd);
    }
    unsigned int m_uiSeed;
    unsigned int m_uiCount;
    int m_i08;
    unsigned int m_uiRange;  // +0x0c
    double m_dScale;
};
// src: GUESS (confidence: low) [0x00885550]
Random_0087f000* GetRandom_0087f000();
// src: GUESS (confidence: low)
enum PartKind_0087f000
{
    PART_NONE_0087f000,
    PART_2D_0087f000,
    PART_3D_0087f000
};
// src: GUESS (confidence: low)
struct Part_0087f000
{
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed() const { return m_iKind != PART_NONE_0087f000 && m_aiSounds[0] != -1; }
    // src: GUESS (confidence: low)
    __forceinline float GetWait() const { return (GetRandom_0087f000()->GetBelow(m_uiMaxWait - m_uiMinWait) + m_uiMinWait) * 0.001f; }

    int m_aiSounds[8];
    unsigned int m_uiMinWait;  // +0x20
    unsigned int m_uiMaxWait;
    unsigned int m_uiSounds;
    int m_iKind;               // +0x2c
};
// src: GUESS (confidence: low)
struct Data_0087f000
{
    int m_i00;
    unsigned int m_uiMinVolume;  // +0x04
    unsigned int m_uiMaxVolume;
    char m_ac0c[0x10];
    Part_0087f000 m_akParts[8];  // +0x1c
};
// src: GUESS (confidence: low)
class Engine_0087f000
{
public:
    // src: GUESS (confidence: low) [0x0086cd20]
    void* Get2DSound(int iSound);
    // src: GUESS (confidence: low) [0x0086cd80]
    void* Get3DSound(int iSound);
    // src: GUESS (confidence: low) [0x0086cde0]
    Data_0087f000* GetAmbience(int iAmbience);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0087f000* g_pkEngine_0087f000;
// A voice of a sound in the plane, and one of a sound in space.
// src: GUESS (confidence: low)
struct Voice2D_0087f000
{
    int m_iPart;
    float m_fWait;
    Sound_0087f000* m_pkSound;
};
// src: GUESS (confidence: low)
struct Voice3D_0087f000
{
    int m_iPart;
    float m_fWait;
    Sound_0087f000* m_pkSound;
};
// src: LIB [0x0087edd0]
template <> void std::vector<Voice2D_0087f000>::reserve(unsigned int);
// src: LIB [0x0087edd0]
template <> void std::vector<Voice3D_0087f000>::reserve(unsigned int);
// src: LIB [0x00880f90]
template <> void std::vector<Voice2D_0087f000>::push_back(const Voice2D_0087f000&);
// src: LIB [0x00880f90]
template <> void std::vector<Voice3D_0087f000>::push_back(const Voice3D_0087f000&);

// src: GUESS (confidence: low)
class Ambience_0087f000
{
public:
    // Passes the volume on to the voices of one kind.
    // src: GUESS (confidence: low)
    __forceinline void SetVolumes(int iKind)
    {
        if (iKind == PART_2D_0087f000)
        {
            for (std::vector<Voice2D_0087f000>::iterator it = m_k2DVoices.begin(); it != m_k2DVoices.end(); ++it)
            {
                if (it->m_pkSound)
                    it->m_pkSound->m_fVolume = it->m_pkSound->m_fBaseVolume * m_fVolume;
            }
        }
        else
        {
            for (std::vector<Voice3D_0087f000>::iterator it = m_k3DVoices.begin(); it != m_k3DVoices.end(); ++it)
            {
                if (it->m_pkSound)
                    it->m_pkSound->m_fVolume = it->m_pkSound->m_fBaseVolume * m_fVolume;
            }
        }
    }
    // src: GUESS (confidence: low) [0x0087f000]
    void Init(int iAmbience, float fVolume, int iUnused);

    std::vector<Voice2D_0087f000> m_k2DVoices;
    std::vector<Voice3D_0087f000> m_k3DVoices;  // +0x10
    Data_0087f000* m_pkData;                  // +0x20
    int m_iAmbience;
    float m_fVolume;                          // +0x28
    float m_fFullVolume;
    unsigned char m_ucFlags;                  // +0x30
};

void Ambience_0087f000::Init(int iAmbience, float fVolume, int)
{
    m_iAmbience = iAmbience;
    m_pkData = g_pkEngine_0087f000->GetAmbience(iAmbience);
    if (!m_pkData)
        return;
    int i2D = 0;
    int i3D = 0;
    for (int i = 0; i < 8; ++i)
    {
        const Part_0087f000& kPart = m_pkData->m_akParts[i];
        if (!kPart.IsUsed())
            break;
        i2D += kPart.m_iKind == PART_2D_0087f000;
        i3D += kPart.m_iKind == PART_3D_0087f000;
    }
    m_k2DVoices.reserve(i2D);
    m_k3DVoices.reserve(i3D);
    for (int i = 0; i < 8; ++i)
    {
        const Part_0087f000& kPart = m_pkData->m_akParts[i];
        if (!kPart.IsUsed())
            break;
        if (kPart.m_iKind == PART_2D_0087f000)
        {
            if (g_pkEngine_0087f000->Get2DSound(kPart.m_aiSounds[0]))
            {
                Voice2D_0087f000 kVoice;
                kVoice.m_pkSound = 0;
                kVoice.m_iPart = i;
                kVoice.m_fWait = kPart.GetWait();
                m_k2DVoices.push_back(kVoice);
            }
        }
        else if (kPart.m_iKind == PART_3D_0087f000)
        {
            if (g_pkEngine_0087f000->Get3DSound(kPart.m_aiSounds[0]))
            {
                Voice3D_0087f000 kVoice;
                kVoice.m_pkSound = 0;
                kVoice.m_iPart = i;
                kVoice.m_fWait = kPart.GetWait();
                m_k3DVoices.push_back(kVoice);
            }
        }
    }
    if (fVolume == -1.0f)
        fVolume = (GetRandom_0087f000()->GetBelowInline(m_pkData->m_uiMaxVolume - m_pkData->m_uiMinVolume) + m_pkData->m_uiMinVolume) * 0.01f;
    m_fVolume = fVolume;
    m_fFullVolume = fVolume;
    SetVolumes(PART_2D_0087f000);
    SetVolumes(PART_3D_0087f000);
    m_ucFlags |= 0x15;
}
