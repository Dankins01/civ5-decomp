// c5d-cflags: -/EHsc -/GL
// Lets go of a sound's data and of its place on the sound device.

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Child_00874620;
// src: GUESS (confidence: low)
class Groups_0086ce40
{
public:
    // src: GUESS (confidence: low) [0x0086e590]
    bool Restart_0086e590(unsigned int uiGroup, Child_00874620* pChild, bool bNow);
};
// src: GUESS (confidence: low)
class Device_00874760
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void Release(int iKind, int iHandle);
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
    Device_00874760* m_pDevice;  // +0x9c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_0086db70* g_pkEngine_0086db70;
// src: GUESS (confidence: low)
class Sound_00874710
{
public:
    // src: GUESS (confidence: low) [0x00874710]
    void Stop();
};
// src: GUESS (confidence: low)
class Sound_00874760
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void OnUnload();
    // src: GUESS (confidence: low) [0x00874760]
    bool Unload();
private:
    int m_iKind;                 // +0x04, src: GUESS (confidence: low)
    int m_ai08[3];               // src: GUESS (confidence: low)
    int m_iHandle;               // +0x14, src: GUESS (confidence: low)
    unsigned char m_bUnused : 1;  // +0x18, src: GUESS (confidence: low)
    unsigned char m_bPlaying : 1;  // src: GUESS (confidence: low)
    unsigned char m_bUnused2 : 1;  // src: GUESS (confidence: low)
    unsigned char m_bLoaded : 1;   // src: GUESS (confidence: low)
    int m_iSound;                // +0x1c, src: GUESS (confidence: low)
    int m_ai20[6];               // src: GUESS (confidence: low)
    bool m_b38;                  // src: GUESS (confidence: low)
    int m_ai3c[4];               // src: GUESS (confidence: low)
    Child_00874620* m_pChild;    // +0x4c, src: GUESS (confidence: low)
};
bool Sound_00874760::Unload()
{
    if (!g_pkEngine_0086db70->GetFieldc0())
        return false;
    if (m_iSound != -1)
        Log_00422eb0(3, "INFO: Unloading a sound instance for '%s'", g_pkEngine_0086db70->GetDeviceName(m_iSound,
                m_b38));
    if (m_bPlaying && m_bLoaded)
    {
        m_bPlaying = 0;
        ((Sound_00874710*)this)->Stop();
    }
    if (m_iHandle != -1)
        g_pkEngine_0086db70->m_pDevice->Release(m_iKind, m_iHandle);
    if (m_pChild)
        ((Groups_0086ce40*)g_pkEngine_0086db70)->Restart_0086e590(m_iSound, m_pChild, false);
    m_iHandle = -1;
    m_pChild = 0;
    m_iSound = -1;
    OnUnload();
    m_bLoaded = 0;
    return true;
}
