// src: GUESS (confidence: low)
struct Target_004c9240 {
    void Refresh(int iFlag);  // src: GUESS (confidence: low) [0x004c9240]
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0 {
    char m_ac000[0xc0];  // src: GUESS (confidence: low)
    Target_004c9240* m_pTarget;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
struct Screen_004d0c00 {
    void SetActive(bool bActive);

    char m_ac000[0x10];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char m_ac014[0x5ac];  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004d0c00]
void Screen_004d0c00::SetActive(bool bActive) {
    m_bActive = bActive;
    if (bActive && (m_iKind == 10 || m_iKind == 11))
        g_pEngineOwner_0076c1c0->m_pTarget->Refresh(1);
}
