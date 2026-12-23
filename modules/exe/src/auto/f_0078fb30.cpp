// src: GUESS (confidence: low)
struct Device_0078fb30 {
    // src: GUESS (confidence: low) [0x00841ca0]
    void Update(float fTime, bool bForce);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_0078fb30* g_pkDevice_0078fb30;
// src: GUESS (confidence: low)
class First_0078fb30 {
public:
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Update(float fTime);
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0078fb30 {
public:
    // src: GUESS (confidence: low) [0x0078db10]
    void Update(float fTime);
private:
    int m_ai0[711];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Switch_0078fb30 {
public:
    // src: GUESS (confidence: low) [0x0078fb30]
    void Update(float fTime);
private:
    // src: GUESS (confidence: low) [0x0078fac0]
    void Apply();
    int m_iMode;  // src: GUESS (confidence: low)
    int m_ai4[2];  // src: GUESS (confidence: low)
    First_0078fb30 m_kFirst;  // src: GUESS (confidence: low)
    Second_0078fb30 m_kSecond;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

void Switch_0078fb30::Update(float fTime)
{
    Apply();
    if (m_uiFlags & 0x400)
    {
        switch (m_iMode)
        {
        case 0:
            m_kFirst.Update(fTime);
            break;
        case 1:
            m_kSecond.Update(fTime);
            break;
        }
    }
    if (g_pkDevice_0078fb30)
        g_pkDevice_0078fb30->Update(fTime, true);
}
