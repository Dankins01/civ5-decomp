// src: GUESS (confidence: low)
struct Entry_00874c70 {
    int m_ai00[43];  // src: GUESS (confidence: low)
    bool m_bLoaded;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00874c70 {
public:
    // src: GUESS (confidence: low) [0x0086ce40]
    Entry_00874c70* Find(int iKey);
    // src: GUESS (confidence: low) [0x0086d1c0]
    int Load(int iKey, int iPriority);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00874c70* g_pkEngine_00874c70;
// src: GUESS (confidence: low)
class Sound_00874c70 {
public:
    void Start(int iPriority);
private:
    bool IsLoaded() const
    {
        return m_iKey != -2 && g_pkEngine_00874c70->Find(m_iKey) && g_pkEngine_00874c70->Find(m_iKey)->m_bLoaded;
    }
    int m_ai00[7];  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
    int m_ai20[5];  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
    bool m_bFailed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00874c70]
void Sound_00874c70::Start(int iPriority)
{
    if (!IsLoaded())
    {
        if (m_iHandle == -2 && !m_bFailed)
        {
            m_iHandle = g_pkEngine_00874c70->Load(m_iKey, iPriority);
            return;
        }
        if (m_iHandle != -1)
            return;
    }
    m_iHandle = 0;
}
