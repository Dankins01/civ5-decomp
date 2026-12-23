// src: GUESS (confidence: low)
class Child_00874d30
{
public:
    // src: GUESS (confidence: low) [0x00884340]
    void Reset();
    // src: GUESS (confidence: low) [0x00884470]
    void Start(int iMode);
};
// src: GUESS (confidence: low)
struct Definition_00874d30
{
    int m_ai00[7];  // src: GUESS (confidence: low)
    unsigned char m_uc1C;  // src: GUESS (confidence: low)
    unsigned char m_uc1D;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00874d30
{
public:
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetName(int iIndex, bool bLong);
    // src: GUESS (confidence: low) [0x0086bf70]
    float GetTime() const;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00874d30* g_pkEngine_00874d30;
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00874d30(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009cfccc]
extern const char g_szDone_00874d30[];
// src: GUESS (confidence: low)
class Sound_00874d30
{
public:
    void Finish();
    // src: GUESS (confidence: low) [0x00874710]
    void Stop();
    int m_i00;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_ai08[4];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    int m_ai20[2];  // src: GUESS (confidence: low)
    bool m_bDone;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    int m_ai30[2];  // src: GUESS (confidence: low)
    bool m_bLong;  // src: GUESS (confidence: low)
    int m_ai3C[4];  // src: GUESS (confidence: low)
    Child_00874d30* m_pkChild;  // src: GUESS (confidence: low)
    Definition_00874d30* m_pkDefinition;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00874d30]
void Sound_00874d30::Finish()
{
    if ((m_ucFlags & 2) && (m_ucFlags & 8))
    {
        m_ucFlags &= ~2;
        Stop();
    }
    m_ucFlags &= ~2;
    Log_00874d30(3, g_szDone_00874d30, g_pkEngine_00874d30->GetName(m_iIndex, m_bLong));
    m_fTime = g_pkEngine_00874d30->GetTime();
    if (!m_bDone && (m_ucFlags & 1) && (!m_pkDefinition || !(m_pkDefinition->m_ucFlags & 0x10)))
    {
        m_bDone = true;
        if (m_iState == 2 || m_iState == 3)
        {
            if (m_pkChild)
            {
                m_pkChild->Reset();
                m_pkChild->Start(1);
            }
        }
    }
}
