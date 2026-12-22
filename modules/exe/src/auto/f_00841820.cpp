// src: GUESS (confidence: low)
class Host_00841820 {
public:
    // src: GUESS (confidence: low) [0x00874330]
    void Set(int iKey, float fValue);
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_00841820* g_pkHost_00841820;

// src: GUESS (confidence: low)
class Device_00841820 {
public:
    // src: GUESS (confidence: low) [0x00841820]
    void Set(int iKey, float fValue);
private:
    int m_ai0[22];  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
};

void Device_00841820::Set(int iKey, float fValue)
{
    if (g_pkHost_00841820 && m_bOpen)
        g_pkHost_00841820->Set(iKey, fValue);
}
