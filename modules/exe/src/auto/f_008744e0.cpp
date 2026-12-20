// Whether the host is active with the given id.
// src: GUESS (confidence: low)
struct CriticalSection_008744e0
{
    int m_aiData[6];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0045e110]
    void Enter();
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
};

// src: GUESS (confidence: low)
struct Sound_008744e0
{
    char m_pad00[0x18];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;

    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
};

// src: GUESS (confidence: low)
struct Host_008744e0
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Sound_008744e0* m_pSound;
    int m_i08;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iId;
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    CriticalSection_008744e0 m_kLock;

    // src: GUESS (confidence: low) [0x008744e0]
    int IsActive(int iId);
};

int Host_008744e0::IsActive(int iId)
{
    m_kLock.Enter();
    bool bActive = m_pSound && (m_pSound->IsActive() || (m_pSound->m_ucFlags & 4));
    m_kLock.Leave();
    if (bActive && m_iId != -1 && m_iId == iId)
        return 1;
    return 0;
}
