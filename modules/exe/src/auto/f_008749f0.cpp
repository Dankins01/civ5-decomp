// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The volume a sound plays at: its own two volumes times that of its kind, which the engine can fade.

// src: GUESS (confidence: low)
class Fader_008749f0
{
public:
    // src: GUESS (confidence: low) [0x0087e1c0]
    float GetEffectiveVolume() const;
};
// src: GUESS (confidence: low)
class Engine_008749f0
{
public:
    // src: GUESS (confidence: low) [0x0086cb30]
    Fader_008749f0* GetEntry(int iEntry);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008749f0* g_pkEngine_008749f0;
// src: GUESS (confidence: low) [0x009f72f4]
extern float g_float_009f72f4;
// src: GUESS (confidence: low)
struct SoundKind_008749f0
{
    char m_ac00[0x0c];
    char m_cFader;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_008749f0
{
public:
    // src: GUESS (confidence: low) [0x008749f0]
    float GetVolume();
private:
    char m_ac00[0x50];
    SoundKind_008749f0* m_pkKind;  // +0x50, src: GUESS (confidence: low)
    int m_i54;
    float m_fVolume;               // +0x58, src: GUESS (confidence: low)
    int m_ai5c[2];
    float m_fScale;                // +0x64, src: GUESS (confidence: low)
};

float Sound_008749f0::GetVolume()
{
    float fFade = 1.0f;
    if (m_pkKind)
    {
        Fader_008749f0* pkFader = g_pkEngine_008749f0->GetEntry(m_pkKind->m_cFader);
        if (pkFader)
            fFade = pkFader->GetEffectiveVolume();
    }
    return m_fScale * m_fVolume * fFade;
}
