// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes over the sound card's description of a device, and opens that device in place of the one before.
// src: GUESS (confidence: low) [0x00889881]
unsigned long __stdcall ServiceThunk_009263db(unsigned long ulDevice);
// src: GUESS (confidence: low) [0x00889868]
unsigned long __stdcall ServiceThunk_009263c2(unsigned long ulDevice);
// src: GUESS (confidence: low) [0x008898b3]
unsigned long __stdcall ServiceThunk_0092640d(unsigned long ulDevice, unsigned long ulVolume);
// src: GUESS (confidence: low)
struct Device_007bc090
{
    // src: GUESS (confidence: low)
    int m_ai00[4];
    // src: GUESS (confidence: low)
    int m_iHandle;
};
// src: GUESS (confidence: low)
class Track_007bc090
{
public:
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual void Func10();
    // src: GUESS (confidence: low)
    virtual void Func14();
    // src: GUESS (confidence: low)
    virtual void Func18();
    // src: GUESS (confidence: low)
    virtual void Func1c();
    // src: GUESS (confidence: low)
    virtual void Func20();
    // src: GUESS (confidence: low)
    virtual void Func24();
    // src: GUESS (confidence: low)
    virtual void Func28();
    // src: GUESS (confidence: low)
    virtual void Func2c();
    // src: GUESS (confidence: low)
    virtual void Func30();
    // src: GUESS (confidence: low)
    virtual void Func34();
    // src: GUESS (confidence: low)
    virtual void Func38();
    // src: GUESS (confidence: low)
    virtual void Func3c();
    // src: GUESS (confidence: low)
    virtual void Func40();
    // src: GUESS (confidence: low)
    virtual void Func44();
    // src: GUESS (confidence: low)
    virtual void Func48();
    // src: GUESS (confidence: low)
    virtual void Func4c();
    // src: GUESS (confidence: low)
    virtual void Func50();
    // src: GUESS (confidence: low)
    virtual void Func54();
    // src: GUESS (confidence: low)
    virtual void Func58();
    // src: GUESS (confidence: low)
    virtual void Func5c();
    // src: GUESS (confidence: low)
    virtual void Func60();
    // src: GUESS (confidence: low)
    virtual void Func64();
    // src: GUESS (confidence: low)
    virtual void Func68();
    // src: GUESS (confidence: low)
    virtual void Func6c();
    // src: GUESS (confidence: low)
    virtual void Func70();
    // src: GUESS (confidence: low)
    virtual void Func74();
    // src: GUESS (confidence: low)
    virtual void Func78();
    // src: GUESS (confidence: low)
    virtual void Func7c();
    // src: GUESS (confidence: low)
    virtual void Func80();
    // src: GUESS (confidence: low)
    virtual void Func84();
    // src: GUESS (confidence: low)
    virtual void Func88();
    // src: GUESS (confidence: low)
    virtual void Func8c();
    // src: GUESS (confidence: low)
    virtual void Func90();
    // src: GUESS (confidence: low)
    virtual void Func94();
    // src: GUESS (confidence: low)
    virtual void OnClose(int iHandle);
    // src: GUESS (confidence: low)
    virtual void OnOpen(int iHandle);
    // src: GUESS (confidence: low)
    void SetVolume(int iVolume)
    {
        m_iVolume = iVolume;
        m_i60 = 0;
        if (m_iHandle != -1)
            ServiceThunk_0092640d(m_iHandle, iVolume);
    }
    // src: GUESS (confidence: low) [0x007bc090]
    int Open(Device_007bc090* pkDevice);
    // src: GUESS (confidence: low)
    int m_ai04[18];
    // src: GUESS (confidence: low)
    int m_iHandle;
    // src: GUESS (confidence: low)
    int m_ai50[3];
    // src: GUESS (confidence: low)
    int m_iVolume;
    // src: GUESS (confidence: low)
    int m_i60;
    // src: GUESS (confidence: low)
    Device_007bc090 m_kDevice;
};

// src: GUESS (confidence: low)
int Track_007bc090::Open(Device_007bc090* pkDevice)
{
    if (m_iHandle != -1)
    {
        OnClose(m_iHandle);
        ServiceThunk_009263db(m_iHandle);
        m_iHandle = -1;
    }
    if (ServiceThunk_009263c2((unsigned long)pkDevice))
        return 0;
    m_iHandle = pkDevice->m_iHandle;
    SetVolume(m_iVolume);
    m_kDevice = *pkDevice;
    OnOpen(m_iHandle);
    return 1;
}
