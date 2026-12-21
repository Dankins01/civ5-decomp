// src: GUESS (confidence: low)
struct Host_0084dc60 {
    void SetEntry(unsigned int id, int a, int b);  // src: GUESS (confidence: low) [0x0084dc60]
    void Forward(int a, int b);  // src: GUESS (confidence: low) [0x0084e8a0]
};

// src: GUESS (confidence: low)
struct HostList_0084dc30 : Host_0084dc60 {
    void ClearHost(unsigned int id);  // src: GUESS (confidence: low) [0x0084dc30]
};

// src: GUESS (confidence: low)
struct Session_00501ea0 {
    char m_ac00[4];  // src: GUESS (confidence: low)
    HostList_0084dc30* m_pHosts;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Net_00501ea0 {
    void Forward(int a, int b);

    char m_ac00[0x4c];  // src: GUESS (confidence: low)
    Session_00501ea0* m_pSession;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00501ea0]
void Net_00501ea0::Forward(int a, int b) {
    if (m_pSession && m_pSession->m_pHosts)
        m_pSession->m_pHosts->Forward(a, b);
}
