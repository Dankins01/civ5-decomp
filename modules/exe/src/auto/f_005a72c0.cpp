// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Second_005a72c0 {
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    Second_005a72c0();
private:
    int m_ai0[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005a72c0 {
public:
    // src: GUESS (confidence: low) [0x005a72c0]
    Scene_005a72c0();
private:
    Second_005a72c0 m_kSecond;  // src: GUESS (confidence: low)
    bool m_bFirst;  // src: GUESS (confidence: low)
    int m_ai84[64];  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
    bool m_bSecond;  // src: GUESS (confidence: low)
};

Scene_005a72c0::Scene_005a72c0()
{
    m_bSecond = false;
    m_bFirst = false;
    m_fWidth = 1.0f;
    m_fHeight = 1.0f;
}
