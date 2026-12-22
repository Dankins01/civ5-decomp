// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Body_004cf9f0 {
    int m_iNew;  // src: GUESS (confidence: low)
    int m_iOld;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ring_004cf9f0 {
    // src: GUESS (confidence: low) [0x004cb0d0]
    Body_004cf9f0* Push();
    int m_ai0[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iContext_004cf9f0;
// src: GUESS (confidence: low) [0x02895008]
extern Ring_004cf9f0 g_akRings_004cf9f0[];

// src: GUESS (confidence: low)
class Mode_004cf9f0 {
public:
    // src: GUESS (confidence: low) [0x004cf9f0]
    void Set(int iMode);
private:
    // src: GUESS (confidence: low) [0x004ce670]
    void Enable(bool bStrategic);
    int m_ai0[470];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
};

void Mode_004cf9f0::Set(int iMode)
{
    int iOld = m_iMode;
    Enable(iMode == 2);
    m_iMode = iMode;
    Body_004cf9f0* pkBody = g_akRings_004cf9f0[g_iContext_004cf9f0].Push();
    pkBody->m_iNew = m_iMode;
    pkBody->m_iOld = iOld;
}
