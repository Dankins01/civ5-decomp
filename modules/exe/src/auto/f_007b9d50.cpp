// c5d-cflags: -/GL
// Opens a sound stream: keeps what it was asked for, makes the device that fits, opens it with the format and the
// callback, and gets the buffers for playing and recording ready.
#include <string.h>

// src: GUESS (confidence: low)
struct Format_007b9d50
{
    int m_iRate;
    int m_iChannels;
};
// src: GUESS (confidence: low)
struct Callback_007b9d50
{
    void (__stdcall *m_pfn)(void*, void*, void*);
    void* m_pUser;
};
// src: GUESS (confidence: low)
enum Mode_007b9d50
{
    MODE_PLAY_007b9d50,
    MODE_RECORD_007b9d50,
    MODE_BOTH_007b9d50
};
// src: GUESS (confidence: low)
struct Request_007b9d50
{
    // src: GUESS (confidence: low)
    __forceinline Request_007b9d50() {}
    const char* m_szName;
    int m_i04;
    int m_i08;
    Format_007b9d50 m_kFormat;       // +0x0c
    int m_i14;
    int m_iMode;                // +0x18
    int m_i1c;
    int m_i20;
    int m_i24;
};
// src: GUESS (confidence: low)
class Device_007b9d50
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual int Open(const Request_007b9d50* pkRequest, const Callback_007b9d50* pkCallback);
    // src: GUESS (confidence: low) [0x00693280]
    int GetRecordBuffers() const;
    // src: GUESS (confidence: low) [0x006a32b0]
    int GetPlayBuffers() const;
};
// src: GUESS (confidence: low)
class Stream_007b9d50
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual Device_007b9d50* CreateDevice();
    // src: GUESS (confidence: low) [0x007b9d50]
    long Open(const char* szName, int eMode, int i158, int i154, const Format_007b9d50* pkFormat, const Callback_007b9d50* pkCallback);
    // src: GUESS (confidence: low) [0x007b9720]
    static void __stdcall OnEvent(void* pUser, void* p1, void* p2);
    // src: GUESS (confidence: low) [0x007b9c70]
    void MakeBuffers();
    // src: GUESS (confidence: low) [0x007b9980]
    void OnFilled(int i);
    // src: GUESS (confidence: low) [0x007b9a00]
    void OnReleased(int i);
    char m_szName[0x104];
    Device_007b9d50* m_pDevice;      // +0x108
    int m_eMode;
    int m_ai110[8];
    int m_i130;
    int m_i134;
    int m_i138;
    int m_i13c;
    int m_i140;
    int m_i144;
    int m_bOpening;             // +0x148
    int m_bOpen;
    const Format_007b9d50* m_pkFormat;
    int m_i154;
    int m_i158;
    int m_iFirst;               // +0x15c
    int m_iLast;
    int m_ai164[11];
    Callback_007b9d50 m_kCallback;   // +0x190
    int m_iBuffers;             // +0x198
};

long Stream_007b9d50::Open(const char* szName, int eMode, int i158, int i154, const Format_007b9d50* pkFormat, const Callback_007b9d50* pkCallback)
{
    if (m_i138 != 0 || m_i13c != 0)
        return 0x80004005;
    strcpy_s(m_szName, sizeof(m_szName), szName);
    m_iFirst = 0x80000000;
    m_iLast = 0x80000000;
    m_bOpening = 1;
    m_bOpen = 0;
    m_pkFormat = pkFormat;
    m_i154 = i154;
    m_i158 = i158;
    m_i134 = 0;
    m_i130 = 0;
    m_i144 = 0;
    m_i140 = 0;
    int iRate;
    int iChannels;
    if (pkFormat)
    {
        iRate = pkFormat->m_iRate;
        iChannels = pkFormat->m_iChannels;
    }
    else
    {
        iRate = 0;
        iChannels = 0;
    }
    Request_007b9d50 kRequest;
    kRequest.m_szName = m_szName;
    kRequest.m_i04 = i154;
    kRequest.m_i08 = i158;
    kRequest.m_kFormat.m_iRate = iRate;
    kRequest.m_kFormat.m_iChannels = iChannels;
    switch (eMode)
    {
    case MODE_PLAY_007b9d50:
        kRequest.m_iMode = 1;
        break;
    case MODE_RECORD_007b9d50:
        kRequest.m_iMode = 2;
        break;
    case MODE_BOTH_007b9d50:
        kRequest.m_iMode = 3;
        break;
    }
    m_eMode = eMode;
    kRequest.m_i1c = 0;
    kRequest.m_i20 = 0;
    kRequest.m_i24 = 0;
    if (pkCallback == 0)
    {
        m_kCallback.m_pfn = OnEvent;
        m_kCallback.m_pUser = this;
    }
    else
    {
        m_kCallback.m_pfn = pkCallback->m_pfn;
        m_kCallback.m_pUser = pkCallback->m_pUser;
    }
    m_pDevice = CreateDevice();
    if (m_pDevice && !m_pDevice->Open(&kRequest, &m_kCallback))
    {
        m_bOpen = 0;
        return 0x80004005;
    }
    m_bOpen = 1;
    if (m_eMode == MODE_RECORD_007b9d50 || m_eMode == MODE_BOTH_007b9d50)
    {
        if (m_pDevice)
            m_iBuffers = m_pDevice->GetRecordBuffers();
        MakeBuffers();
        OnFilled(0);
        OnReleased(0);
    }
    if (m_eMode == MODE_PLAY_007b9d50 || m_eMode == MODE_BOTH_007b9d50)
    {
        if (m_pDevice)
            m_iBuffers = m_pDevice->GetPlayBuffers();
        MakeBuffers();
        OnFilled(0);
        OnReleased(0);
    }
    m_bOpening = 0;
    return 0;
}
