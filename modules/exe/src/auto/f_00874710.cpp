// src: GUESS (confidence: low)
class Engine_00874710 {
public:
    // src: GUESS (confidence: low) [0x0086d270]
    void Notify(void* pObject, int iActive);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00874710* g_pkEngine_00874710;
// src: GUESS (confidence: low)
class Host_00874710 {
public:
    // src: GUESS (confidence: low) [0x008740c0]
    void SetScale(float fScale);
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_00874710* g_pkHost_00874710;

// src: GUESS (confidence: low)
class Sound_00874710 {
public:
    // src: GUESS (confidence: low) [0x00874710]
    void Stop();
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_ai8[4];  // src: GUESS (confidence: low)
    unsigned char m_uc18;  // src: GUESS (confidence: low)
    unsigned char m_ucA : 1;
    unsigned char m_bScaled : 1;
    int m_ai1C[13];  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
};

void Sound_00874710::Stop()
{
    if (g_pkEngine_00874710)
        g_pkEngine_00874710->Notify(m_pObject, m_iState == 3 || m_iState == 1 ? 1 : 0);
    if (m_bScaled)
    {
        if (g_pkHost_00874710)
            g_pkHost_00874710->SetScale(1.0f);
        m_bScaled = 0;
    }
}
