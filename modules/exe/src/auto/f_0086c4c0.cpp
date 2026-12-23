// Enables the hosts of both lists (f_00881dc0.cpp) once the owner is ready; false when it isn't.

// src: GUESS (confidence: low)
class HostList_00881f50
{
public:
    // src: GUESS (confidence: low) [0x00881dc0]
    void EnableAll(bool bSkipFlagged);

    // src: GUESS (confidence: low)
    int m_ai00[4];
};

// src: GUESS (confidence: low)
class HostOwner_0086c4c0
{
public:
    // src: GUESS (confidence: low) [0x0086c4c0]
    bool EnableHosts(bool bSkipFlagged);

    char m_pad000[0xc0];
    // src: GUESS (confidence: low)
    bool m_bReady;  // +0xc0
    char m_pad0c1[0xa5c - 0xc1];
    // src: GUESS (confidence: low)
    HostList_00881f50 m_kFirst;   // +0xa5c
    // src: GUESS (confidence: low)
    HostList_00881f50 m_kSecond;  // +0xa6c
};

bool HostOwner_0086c4c0::EnableHosts(bool bSkipFlagged)
{
    if (!m_bReady)
        return false;
    m_kFirst.EnableAll(bSkipFlagged);
    m_kSecond.EnableAll(bSkipFlagged);
    return true;
}
