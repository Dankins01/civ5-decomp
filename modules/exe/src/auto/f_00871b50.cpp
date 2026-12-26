// c5d-cflags: -/EHsc -/GL
// Starts to play a sound: finds its script, takes a free voice, and sets its loudness, pitch and place as asked.
// src: GUESS (confidence: low)

// src: EXE [0x009cf0d0]
extern const char g_szAudioMgrNot_009cf0d0[];
class Shared_00871b50
{
public:
    virtual void Destroy(int iFlags);
    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class State_0086d870
{
public:
    // src: GUESS (confidence: low) [0x0086d870]
    State_0086d870();
    // src: GUESS (confidence: low) [0x0086cb80]
    ~State_0086d870()
    {
        if (m_pkShared)
        {
            Shared_00871b50* pkShared = m_pkShared;
            --pkShared->m_iRefs;
            if (pkShared->m_iRefs <= 0)
                pkShared->Destroy(1);
        }
    }
    int m_ai00[7];  // src: GUESS (confidence: low)
    char m_c1c;  // src: GUESS (confidence: low)
    int m_ai20[2];  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
    Shared_00871b50* m_pkShared;  // src: GUESS (confidence: low)
};
struct Entry_0086cd20;
// src: GUESS (confidence: low)
class Sound_0087e6d0
{
public:
    virtual void v00x();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Free();
    // src: GUESS (confidence: low) [0x008749e0]
    void SetFlags(int iFlags);
    // src: GUESS (confidence: low) [0x00885700]
    void SetBoth(int iEntry);
    // src: GUESS (confidence: low) [0x00885680]
    bool SetVolume(float fVolume);
    // src: GUESS (confidence: low) [0x00875ba0]
    bool Start(int iState, bool bA, bool bB);
    // src: GUESS (confidence: low) [0x00875020]
    void SetHalfTones(int iTones);
};
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Engine_0087e6d0
{
public:
    // src: GUESS (confidence: low) [0x00871b50]
    Sound_0087e6d0* Create(int iSound, int iUnknownA, float fUnknownB, float fUnknownC, int iUnknownD, int iUnknownE,
                           int iUnknownF, int iUnknownG, int iUnknownH, int iUnknownI, int iUnknownJ, int iUnknownK);
    // src: GUESS (confidence: low) [0x0086cd20]
    Entry_0086cd20* GetA(unsigned int uiSound);
    // src: GUESS (confidence: low) [0x0086df60]
    bool CanPlay(Entry_0086cd20* pkEntry, int iUnknown);
    // src: GUESS (confidence: low) [0x008711e0]
    Sound_0087e6d0* Allocate2D();
    // src: GUESS (confidence: low) [0x0086c1c0]
    int IncrementNonZero();
    // src: GUESS (confidence: low) [0x0086c0e0]
    void FillState(State_0086d870* pkState, Entry_0086cd20* pkEntry, int iUnknownA, float fVolume,
                   Sound_0087e6d0* pkSound, int iTones, int iUnknownE, int iUnknownJ, int iUnknownK);
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    char m_acc1[0x1f];  // src: GUESS (confidence: low)
    bool m_bOff;  // src: GUESS (confidence: low)
};

Sound_0087e6d0* Engine_0087e6d0::Create(int iSound, int iUnknownA, float fUnknownB, float fUnknownC, int iUnknownD,
                                        int iUnknownE, int iUnknownF, int iUnknownG, int iUnknownH, int iUnknownI,
                                            int iUnknownJ, int iUnknownK)
{
    if (!m_bReady)
    {
        Log_00422eb0(2, g_szAudioMgrNot_009cf0d0);
        return 0;
    }
    if (m_bOff)
        return 0;
    State_0086d870 kState;
    Entry_0086cd20* pkEntry = GetA(iSound);
    if (!pkEntry)
        return 0;
    if (!CanPlay(pkEntry, 0))
        return 0;
    Sound_0087e6d0* pkSound = Allocate2D();
    if (!pkSound)
        return 0;
    kState.m_iHandle = IncrementNonZero();
    pkSound->SetBoth((int)pkEntry);
    if (fUnknownC != -1.0f)
    {
        pkSound->SetFlags(4);
        pkSound->SetVolume(fUnknownC);
    }
    kState.m_c1c = (char)iUnknownI;
    FillState(&kState, pkEntry, iUnknownA, fUnknownB, pkSound, iUnknownD, iUnknownE, iUnknownJ, iUnknownK);
    if (!pkSound->Start((int)&kState, (bool&)iUnknownF, (bool&)iUnknownH))
    {
        pkSound->Free();
        Log_00422eb0(2, "DoSound() Could not load scriptId '%d'", iSound);
        return 0;
    }
    if (iUnknownD != -1)
    {
        pkSound->SetFlags(2);
        pkSound->SetHalfTones(iUnknownD);
    }
    return pkSound;
}
