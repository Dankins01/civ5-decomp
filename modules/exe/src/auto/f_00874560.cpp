// c5d-cflags: -/EHsc -/GL
// Gets a place on the sound device for one variation of a sound.

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Device_00874560
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual int Create(int iKind, void* pData, int iSize, int iOption);
};
// src: GUESS (confidence: low)
class Engine_0086db70
{
public:
    // src: GUESS (confidence: low) [0x0086bf80]
    char GetFieldc0() const;
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iDevice, bool bOther);

    char m_ac000[0x9c];
    Device_00874560* m_pDevice;  // +0x9c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0086db70* g_pkEngine_0086db70;
// src: GUESS (confidence: low)
struct Variation_00874560
{
    void* m_pData;  // src: GUESS (confidence: low)
    int m_iSize;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Variations_00874560
{
    int m_iCount;                  // src: GUESS (confidence: low)
    Variation_00874560 m_akItems[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_00874560
{
public:
    // src: GUESS (confidence: low) [0x00874560]
    bool InitHandle(int iOption);
private:
    int m_i00;                      // src: GUESS (confidence: low)
    int m_iKind;                    // +0x04, src: GUESS (confidence: low)
    int m_ai08[3];                  // src: GUESS (confidence: low)
    int m_iHandle;                  // +0x14, src: GUESS (confidence: low)
    int m_i18;                      // src: GUESS (confidence: low)
    int m_iSound;                   // +0x1c, src: GUESS (confidence: low)
    int m_ai20[5];                  // src: GUESS (confidence: low)
    int m_iVariation;               // +0x34, src: GUESS (confidence: low)
    int m_ai38[5];                  // src: GUESS (confidence: low)
    Variations_00874560* m_pVariations;  // +0x4c, src: GUESS (confidence: low)
};
bool Sound_00874560::InitHandle(int iOption)
{
    if (!g_pkEngine_0086db70->GetFieldc0())
        return false;
    if (m_iKind != 2 && m_iKind != 3)
    {
        if (!m_pVariations->m_akItems[m_iVariation].m_pData)
        {
            Log_00422eb0(1, "ERROR: Sound '%s': Variation '%d' has empty buffer (no sound data loaded)",
                g_pkEngine_0086db70->GetDeviceName(m_iSound, false), m_iVariation);
            return false;
        }
        m_iHandle = g_pkEngine_0086db70->m_pDevice->Create(m_iKind, m_pVariations->m_akItems[m_iVariation].m_pData,
            m_pVariations->m_akItems[m_iVariation].m_iSize, iOption);
        if (m_iHandle == -1)
        {
            Log_00422eb0(2, "ERROR: InitHandle(): SoundId %d could not initialize handle for variation %d (too many sounds playing?)",
                m_iSound, m_iVariation);
            return false;
        }
    }
    return true;
}
