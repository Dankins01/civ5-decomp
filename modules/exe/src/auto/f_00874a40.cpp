// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sends a sound's volume to the mixer, if the sound has a voice that isn't stopped or placed.

// src: GUESS (confidence: low)
class Mixer_00874a40
{
public:
    virtual void  v0(); virtual void  v1(); virtual void  v2(); virtual void  v3(); virtual void  v4(); virtual void  v5();
    virtual void  v6(); virtual void  v7(); virtual void  v8(); virtual void  v9(); virtual void  v10(); virtual void  v11();
    virtual void  v12(); virtual void  v13(); virtual void  v14(); virtual void  v15(); virtual void  v16(); virtual void  v17();
    virtual void  v18(); virtual void  v19(); virtual void  v20(); virtual void  v21(); virtual void  v22(); virtual void  v23();
    virtual void  v24(); virtual void  v25(); virtual void  v26(); virtual void  v27(); virtual void  v28(); virtual void  v29();
    virtual void  v30();
    // src: GUESS (confidence: low)
    virtual void SetVolume(int iBus, int iVoice, float fVolume);
};
// src: GUESS (confidence: low)
struct Engine_00874a40
{
    char m_ac00[0x9c];
    // src: GUESS (confidence: low)
    __forceinline Mixer_00874a40* GetMixer() const { return m_pkMixer; }
    Mixer_00874a40* m_pkMixer;  // +0x9c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00874a40* g_pkEngine_00874a40;
// src: GUESS (confidence: low)
class Sound_008749f0
{
public:
    // src: GUESS (confidence: low) [0x008749f0]
    float GetVolume();
};
// src: GUESS (confidence: low)
class Sound_00874a40
{
public:
    // src: GUESS (confidence: low) [0x00874a40]
    void ApplyVolume();
private:
    void* m_pk00;
    int m_iBus;                // +0x04, src: GUESS (confidence: low)
    char m_ac08[0x0c];
    int m_iVoice;              // +0x14, src: GUESS (confidence: low)
    unsigned char m_ucFlags;   // +0x18, src: GUESS (confidence: low)
};

void Sound_00874a40::ApplyVolume()
{
    if ((m_ucFlags & 1) && !(m_ucFlags & 0x90))
    {
        g_pkEngine_00874a40->GetMixer()->SetVolume(m_iBus, m_iVoice, ((Sound_008749f0*)this)->GetVolume());
    }
}
