// src: GUESS (confidence: low)
class Object_008746a0 {
public:
    int m_ai00[13];  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_008746a0 {
public:
    // src: GUESS (confidence: low) [0x0086d2d0]
    void AddUse(Object_008746a0* pObject, int iActive);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008746a0* g_pkEngine_008746a0;
// src: GUESS (confidence: low)
class Host_008746a0 {
public:
    // src: GUESS (confidence: low) [0x00874040]
    void SetScale(float fScale, float fTime);
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_008746a0* g_pkHost_008746a0;
// src: GUESS (confidence: low)
class Sound_008746a0 {
public:
    void Start();
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_ai8[4];  // src: GUESS (confidence: low)
    unsigned char m_uc18;  // src: GUESS (confidence: low)
    unsigned char m_ucA : 1;
    unsigned char m_bScaled : 1;
    int m_ai1C[13];  // src: GUESS (confidence: low)
    Object_008746a0* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008746a0]
void Sound_008746a0::Start()
{
    if (g_pkEngine_008746a0)
        g_pkEngine_008746a0->AddUse(m_pObject, m_iState == 3 || m_iState == 1 ? 1 : 0);
    const float fScale = m_pObject->m_f34;
    if (fScale >= 0.0f)
    {
        if (g_pkHost_008746a0)
            g_pkHost_008746a0->SetScale(fScale, 0.5f);
        m_bScaled = 1;
    }
}
