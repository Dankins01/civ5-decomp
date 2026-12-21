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
struct Session_00501fb0 {
    char m_ac00[4];  // src: GUESS (confidence: low)
    HostList_0084dc30* m_pHosts;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Net_00501fb0 {
    void SetHost(unsigned int id, int a, int b);

    char m_ac00[0x4c];  // src: GUESS (confidence: low)
    Session_00501fb0* m_pSession;  // src: GUESS (confidence: low)
};

// Clears the host's entry when a is 0, else sets it.
// src: GUESS (confidence: low) [0x00501fb0]
void Net_00501fb0::SetHost(unsigned int id, int a, int b) {
    if (m_pSession) {
        HostList_0084dc30* hosts = m_pSession->m_pHosts;
        if (hosts) {
            if (!a)
                hosts->ClearHost(id);
            else
                hosts->SetEntry(id, a, b);
        }
    }
}
