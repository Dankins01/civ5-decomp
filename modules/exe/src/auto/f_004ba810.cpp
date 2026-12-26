// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Goes on to the next leader when the last one has been shown long enough, or ends when there is none; then draws.
// src: GUESS (confidence: low) [0x0045e060]
void operator delete(void* pBlock);
// src: GUESS (confidence: low)
class Layout_004ba590
{
public:
    // src: GUESS (confidence: low) [0x00586b70]
    ~Layout_004ba590();
};
// src: GUESS (confidence: low)
class Leaders_004ba590
{
public:
    // src: GUESS (confidence: low) [0x00589760]
    void SetLayout(Layout_004ba590* pkLayout);
    // src: GUESS (confidence: low) [0x00589350]
    void Clear();
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004ba590 g_kLeaders_004ba590;
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x938];
    int m_iQuit;  // +0x938, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0094b294]
extern const float g_fFrameTime_0094b294;
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
struct FStringA
{
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_004ba590
{
public:
    virtual void v00();
    // src: GUESS (confidence: low) [0x004ba810]
    void Update(float fTime);
    // src: GUESS (confidence: low) [0x004ba6b0]
    void Load(int iLeader);
    // src: GUESS (confidence: low) [0x004ba610]
    void Draw(float fTime);
    private:

    // src: GUESS (confidence: low) [0x004ba060]
    void Save(int iMode);
    public:

    int m_ai04[4];
    Layout_004ba590* m_pkLayout;  // +0x14, src: GUESS (confidence: low)
    char m_ac18[0x174];
    FStringA m_strText;           // +0x18c, src: GUESS (confidence: low)
    char m_ac190[0x10];
    float m_fLoadTime;            // +0x1a0, src: GUESS (confidence: low)
    float m_f1a4;  // src: GUESS (confidence: low)
    bool m_bFirst;                // +0x1a8, src: GUESS (confidence: low)
    char m_ac1a9[2];
    unsigned char m_ucMode;       // +0x1ab, src: GUESS (confidence: low)
    bool m_bNext;                 // +0x1ac, src: GUESS (confidence: low)
    char m_ac1ad[7];
    const char** m_aszLeaders;    // +0x1b4, src: GUESS (confidence: low)
    char m_ac1b8[0x220];
    int m_iLeader;                // +0x3d8, src: GUESS (confidence: low)
    int m_iLeaders;               // +0x3dc, src: GUESS (confidence: low)
    int m_iFrames;                // +0x3e0, src: GUESS (confidence: low)
    int m_iFrame;                 // +0x3e4, src: GUESS (confidence: low)
};
void Screen_004ba590::Update(float fTime)
{
    if (m_bNext || (!m_bFirst && m_iFrame == m_iFrames) || !m_pkLayout)
    {
        Save(m_ucMode);
        if (m_pkLayout)
        {
            delete m_pkLayout;
            m_pkLayout = 0;
            g_kLeaders_004ba590.SetLayout(0);
            g_kLeaders_004ba590.Clear();
        }
        ++m_iLeader;
        if (m_iLeader == m_iLeaders)
            g_pEngineOwner_0076c1c0->m_iQuit = 1;
        else
            Load(m_iLeader);
        m_bNext = false;
    }
    if (m_bFirst)
        Draw(fTime);
    else
        Draw(g_fFrameTime_0094b294);
}
