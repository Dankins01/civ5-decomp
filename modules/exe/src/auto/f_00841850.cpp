// src: GUESS (confidence: low) [0x05de5df4]
extern int g_iReady_00841850;
// src: GUESS (confidence: low)
class Host_00841850 {
public:
    // src: GUESS (confidence: low) [0x008744e0]
    bool IsActive(int iKey);
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_00841850* g_pkHost_00841850;

// src: GUESS (confidence: low)
class View_00841850 {
public:
    // src: GUESS (confidence: low) [0x00841850]
    bool IsActive(int iKey);
private:
    int m_ai0[13];  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
};

bool View_00841850::IsActive(int iKey)
{
    if (g_iReady_00841850 && m_bOpen)
        return g_pkHost_00841850->IsActive(iKey);
    return false;
}
