// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sends the volume of a sound at each speaker to the mixer.

// src: GUESS (confidence: low)
class Mixer_00874f30
{
public:
    virtual void  v0(); virtual void  v1(); virtual void  v2(); virtual void  v3(); virtual void  v4(); virtual void  v5();
    virtual void  v6(); virtual void  v7(); virtual void  v8(); virtual void  v9(); virtual void  v10(); virtual void  v11();
    virtual void  v12(); virtual void  v13(); virtual void  v14(); virtual void  v15(); virtual void  v16(); virtual void  v17();
    virtual void  v18(); virtual void  v19(); virtual void  v20(); virtual void  v21(); virtual void  v22(); virtual void  v23();
    virtual void  v24(); virtual void  v25(); virtual void  v26(); virtual void  v27(); virtual void  v28(); virtual void  v29();
    virtual void  v30(); virtual void  v31(); virtual void  v32(); virtual void  v33(); virtual void  v34(); virtual void  v35();
    virtual void  v36(); virtual void  v37(); virtual void  v38(); virtual void  v39(); virtual void  v40(); virtual void  v41();
    virtual void  v42(); virtual void  v43(); virtual void  v44(); virtual void  v45(); virtual void  v46(); virtual void  v47();
    virtual void  v48(); virtual void  v49(); virtual void  v50(); virtual void  v51(); virtual void  v52(); virtual void  v53();
    virtual void  v54(); virtual void  v55();
    // src: GUESS (confidence: low)
    virtual void SetSpeakers(int iBus, int iVoice, const float* pfPlace, const float* pfVolumes, int iCount);
};
// src: GUESS (confidence: low)
struct Engine_00874f30
{
    char m_ac00[0x9c];
    Mixer_00874f30* m_pkMixer;  // +0x9c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00874f30* g_pkEngine_00874f30;
// src: GUESS (confidence: low)
class Sound_008749f0
{
public:
    // src: GUESS (confidence: low) [0x008749f0]
    float GetVolume();
};
// src: GUESS (confidence: low)
class Sound_0087e6d0
{
public:
    // src: GUESS (confidence: low) [0x00874f30]
    void SetPlace(const float* pfPlace, const float* pfVolumes, int iCount);
private:
    void* m_pk00;
    int m_iBus;                // +0x04, src: GUESS (confidence: low)
    char m_ac08[0x0c];
    int m_iVoice;              // +0x14, src: GUESS (confidence: low)
    unsigned char m_ucFlags;   // +0x18, src: GUESS (confidence: low)
    unsigned char m_ucFlags2;  // +0x19, src: GUESS (confidence: low)
};

void Sound_0087e6d0::SetPlace(const float* pfPlace, const float* pfVolumes, int iCount)
{
    m_ucFlags |= 0x80;
    if (m_ucFlags2 & 1)
        return;
    float fVolume = ((Sound_008749f0*)this)->GetVolume();
    float afVolumes[8];
    for (int i = 0; i < iCount; ++i)
        afVolumes[i] = pfVolumes[i] * fVolume;
    g_pkEngine_00874f30->m_pkMixer->SetSpeakers(m_iBus, m_iVoice, pfPlace, afVolumes, iCount);
}
