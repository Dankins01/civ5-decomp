// Stores the host's value and, when the host is shown (flag 8 at +0x18), passes the matching mode to
// the manager's view: 1 when the flag is off or the value is 0, 0 for -1, otherwise the value.

// src: GUESS (confidence: low)
class View_00874830
{
public:
    virtual void V00(); virtual void V04();
    virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14();
    virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24();
    virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34();
    virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44();
    virtual void V48(); virtual void V4c();
    virtual void V50(); virtual void V54();
    virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64();
    virtual void V68(); virtual void V6c();
    virtual void V70();
    // src: GUESS (confidence: low)
    virtual void SetMode(int iHandle, int iId, int iMode);  // +0x74
};

// src: GUESS (confidence: low)
struct Manager_0090e9c0
{
    char m_ac000[0x9c];
    // src: GUESS (confidence: low)
    View_00874830* m_pView;  // +0x9c
};

// src: GUESS (confidence: low) [0x05efc9b0]
extern Manager_0090e9c0* g_manager_0606baf0;

// src: GUESS (confidence: low)
class Host_00874620
{
public:
    // src: GUESS (confidence: low) [0x00874830]
    void SetValue(bool bEnabled, int iValue);

    int m_i00;
    // src: GUESS (confidence: low)
    int m_iHandle;          // +0x04
    char m_ac08[0xc];
    // src: GUESS (confidence: low)
    int m_iId;              // +0x14
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // +0x18
    char m_ac19[7];
    // src: GUESS (confidence: low)
    int m_iValue;           // +0x20
};

void Host_00874620::SetValue(bool bEnabled, int iValue)
{
    int iMode = iValue;
    if (!bEnabled || iValue == 0)
        iMode = 1;
    else if (iValue == -1)
        iMode = 0;
    m_iValue = iValue;
    if (m_ucFlags & 8)
        g_manager_0606baf0->m_pView->SetMode(m_iHandle, m_iId, iMode);
}
