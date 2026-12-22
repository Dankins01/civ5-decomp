// src: GUESS (confidence: low)
class Host_00841b00 {
public:
    // src: GUESS (confidence: low) [0x0086c2c0]
    void Set(int iKey, float fValue);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern int g_iReady_00841b00;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Host_00841b00* g_pkHost_00841b00;

// src: GUESS (confidence: low)
class View_00841b00 {
public:
    // src: GUESS (confidence: low) [0x00841b00]
    void Set(int iKey, float fValue);
private:
    int m_ai0[13];  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
};

void View_00841b00::Set(int iKey, float fValue)
{
    if (g_iReady_00841b00 && m_bOpen)
        g_pkHost_00841b00->Set(iKey, fValue);
}
