// c5d-cflags: -/EHsc -/GL
// Shuts the audio manager down: stops every sound, empties the pools and deletes the loader, the host and the output.

// src: GUESS (confidence: medium) [0x0045e060]
void FreeBlock_00872a60(void* pBlock);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00872a60(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Host_00872a60
{
public:
    // src: GUESS (confidence: low) [0x00874180]
    ~Host_00872a60();
    // src: GUESS (confidence: medium) [0x0045e060]
    static void operator delete(void* pBlock);
    // src: GUESS (confidence: low) [0x00874000]
    void Reset();

    int m_i00;
};
// src: GUESS (confidence: low)
class Loader_00872a60
{
public:
    // src: GUESS (confidence: low) [0x00870090]
    ~Loader_00872a60();
    // src: GUESS (confidence: medium) [0x0045e060]
    static void operator delete(void* pBlock);
    // src: GUESS (confidence: low) [0x008817a0]
    void Stop();

    int m_i00;
};
// src: GUESS (confidence: low)
class Output_00872a60
{
public:
    // src: GUESS (confidence: low) [0x00885310]
    ~Output_00872a60();
    // src: GUESS (confidence: medium) [0x0045e060]
    static void operator delete(void* pBlock);
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Stop();
};
// src: GUESS (confidence: low)
class Pool_00872a60
{
public:
    // src: GUESS (confidence: low) [0x0086f650]
    void ClearAll();

    int m_i00;
};
// src: GUESS (confidence: low)
class Handles_00872a60
{
public:
    // src: GUESS (confidence: low) [0x0086eac0]
    void ClearAll();

    int m_i00;
};
// src: GUESS (confidence: low)
class Group_00872a60
{
public:
    // src: GUESS (confidence: low) [0x00881e60]
    void RemoveAll();

    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Streams_00872a60
{
public:
    // src: GUESS (confidence: low) [0x00881960]
    void StopAll();

    int m_ai00[0x12];
};
// src: GUESS (confidence: low)
class View_00872a60
{
public:
    // src: GUESS (confidence: low) [0x0087df40]
    void NotifyAndReset();

    int m_i00;
};
// src: GUESS (confidence: low) [0x0087e1a0]
void DeleteView_00872a60(View_00872a60* pView);
// src: GUESS (confidence: low)
class Banks_00872a60
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Clear();

    int m_i00;
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_00872a60* g_pkHost_00872a60;
// src: GUESS (confidence: low) [0x05efca20]
extern Loader_00872a60* g_pkLoader_00872a60;
// src: GUESS (confidence: low) [0x05efca44]
extern Pool_00872a60 g_kPoolA_00872a60;
// src: GUESS (confidence: low) [0x05efca00]
extern Pool_00872a60 g_kPoolB_00872a60;
// src: GUESS (confidence: low) [0x05efca24]
extern Handles_00872a60 g_kHandles_00872a60;

// src: GUESS (confidence: low)
class AudioManager_00872a60
{
public:
    // src: GUESS (confidence: low) [0x00872a60]
    void Shutdown();
    // src: GUESS (confidence: low) [0x0086eef0]
    void StopAllSounds();
    // src: GUESS (confidence: low) [0x00872330]
    void Reset();
    // src: GUESS (confidence: low)
    __forceinline void StopStreams()
    {
        if (!m_bInitialized)
            Log_00872a60(2, "Audio MGR not init'd.");
        else
            m_kStreams.StopAll();
    }

    char m_ac0000[0x9c];
    Output_00872a60* m_pOutput;    // +0x009c
    char m_ac00a0[0x20];
    bool m_bInitialized;           // +0x00c0
    char m_ac00c1[0xb];
    bool m_bView;                  // +0x00cc
    char m_ac00cd[0xb3];
    Banks_00872a60 m_kBanks;       // +0x0180
    char m_ac0184[0xa5c - 0x184];
    Group_00872a60 m_kGroupA;      // +0x0a5c
    Group_00872a60 m_kGroupB;      // +0x0a6c
    View_00872a60* m_pView;        // +0x0a7c
    char m_ac0a80[0x3fa4 - 0xa80];
    Streams_00872a60 m_kStreams;   // +0x3fa4
    void* m_pBuffer;               // +0x3fec
};

void AudioManager_00872a60::Shutdown()
{
    FreeBlock_00872a60(m_pBuffer);
    m_pBuffer = 0;
    if (m_bInitialized)
    {
        if (g_pkHost_00872a60)
        {
            g_pkHost_00872a60->Reset();
            if (g_pkHost_00872a60)
            {
                delete g_pkHost_00872a60;
                g_pkHost_00872a60 = 0;
            }
        }
        StopStreams();
        m_kGroupA.RemoveAll();
        m_kGroupB.RemoveAll();
        StopAllSounds();
        m_bInitialized = false;
        g_kPoolA_00872a60.ClearAll();
        g_kPoolB_00872a60.ClearAll();
        g_kHandles_00872a60.ClearAll();
        if (m_bView && m_pView)
        {
            m_pView->NotifyAndReset();
            DeleteView_00872a60(m_pView);
            m_pView = 0;
        }
        if (g_pkLoader_00872a60)
        {
            g_pkLoader_00872a60->Stop();
            if (g_pkLoader_00872a60)
            {
                delete g_pkLoader_00872a60;
                g_pkLoader_00872a60 = 0;
            }
        }
        m_pOutput->Stop();
    }
    delete m_pOutput;
    m_pOutput = 0;
    m_kBanks.Clear();
    Reset();
}
