// c5d-cflags: -/EHsc -/GL
// Sets where a set of sounds is heard from and to, for up to a number of listeners, and passes it on to its sounds with
// their loudness.
#include <string.h>
#include <vector>

struct Params_00790810;
class Sound_0087e6d0
{
public:
    // src: GUESS (confidence: low) [0x00874f30]
    void SetPlace(const float* pfPlace, const float* pfOther, int iCount);
    char m_ac00[0x58];
    float m_fVolume;  // src: GUESS (confidence: low)
    int m_ai5c[2];
    float m_fPlayed;  // src: GUESS (confidence: low)
};
struct Voice_0087e5a0
{
    int m_ai00[2];
    Sound_0087e6d0* m_pkSound;  // src: GUESS (confidence: low)
};
class Target_00790810
{
public:
    // src: GUESS (confidence: low) [0x0087e5a0]
    void Set(const Params_00790810* pkParams, const int* piExtra, int iMode);
private:
    // src: GUESS (confidence: low)
    __forceinline void Adjust(Voice_0087e5a0& kVoice)
    {
        if (kVoice.m_pkSound)
        {
            kVoice.m_pkSound->m_fPlayed = kVoice.m_pkSound->m_fVolume * m_fVolume;
            kVoice.m_pkSound->SetPlace(m_afPlace, m_afOther, m_iCount);
        }
    }

    std::vector<Voice_0087e5a0> m_kVoices;  // src: GUESS (confidence: low)
    std::vector<Voice_0087e5a0> m_kOthers;  // src: GUESS (confidence: low)
    int m_ai20[3];
    float m_fVolume;  // src: GUESS (confidence: low)
    int m_ai30[5];
    float m_afPlace[8];  // src: GUESS (confidence: low)
    float m_afOther[8];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

void Target_00790810::Set(const Params_00790810* pkParams, const int* piExtra, int iMode)
{
    if (pkParams == 0 || iMode == 0)
        return;
    memmove(m_afPlace, pkParams, iMode * sizeof(float));
    memmove(m_afOther, piExtra, iMode * sizeof(float));
    m_iCount = iMode;
    for (std::vector<Voice_0087e5a0>::iterator it = m_kVoices.begin(); it != m_kVoices.end(); ++it)
        Adjust(*it);
    for (std::vector<Voice_0087e5a0>::iterator it = m_kOthers.begin(); it != m_kOthers.end(); ++it)
        Adjust(*it);
}
