// c5d-cflags: -/EHsc +/GS-
// Runs a context's update functions: the settings once a second, a function to be called once, and one for each frame.
// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // src: GUESS (confidence: low)
    ~LuaRef_00905220();
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();

    // src: GUESS (confidence: low)
    void* m_L;
    // src: GUESS (confidence: low)
    int m_iRef;
};
// src: GUESS (confidence: low)
class LuaRef_009053f0 : public LuaRef_00905220
{
public:
    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x00674a50]
    LuaRef_00905220 Call() const;
    // src: GUESS (confidence: low) [0x00675320]
    LuaRef_00905220 Call(float fTime) const;
};
// src: GUESS (confidence: low) [0x02c58e94]
extern float g_fSinceCheck_02c58e94;
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x00699cf0]
    void UpdateChildren(float fTime);

    // src: GUESS (confidence: low)
    char m_ac00[0x40];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
    // src: GUESS (confidence: low)
    char m_ac44[0x4c];
};
// src: GUESS (confidence: low)
class Context_00678680 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x00678680]
    void Update();
    // src: GUESS (confidence: low) [0x006786e0]
    void Update(float fTime);

    // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kEachFrame;
    // src: GUESS (confidence: low)
    char m_ac98[0x494];
    // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kOnce;
};

// src: GUESS (confidence: low) [0x006786e0]
void Context_00678680::Update(float fTime)
{
    if (m_uiFlags & 0x400000)
    {
        g_fSinceCheck_02c58e94 += fTime;
        if (g_fSinceCheck_02c58e94 > 1.0f)
        {
            Update();
            g_fSinceCheck_02c58e94 = 0.0f;
        }
    }
    if ((m_uiFlags & 0x1000000) && m_kOnce.IsFunction())
    {
        m_kOnce.Call();
        m_kOnce.Release();
    }
    if ((m_uiFlags & 0x800000) && m_kEachFrame.IsFunction())
        m_kEachFrame.Call(fTime);
    UpdateChildren(fTime);
}
