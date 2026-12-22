struct Device_00841870;
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00841870* g_pkDevice_00841870;
// src: GUESS (confidence: low)
class Engine_00841870 {
public:
    // src: GUESS (confidence: low) [0x00871b50]
    int Play(int iSound, int iA, float fX, float fY, int iB, int iC, int iD, int iE, int iF, int iG, int iH, int iI);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00841870* g_pkEngine_00841870;
// src: GUESS (confidence: low)
class Player_00841870 {
public:
    // src: GUESS (confidence: low) [0x00841870]
    int Play(int iSound, float fX, float fY, int iB, int iUnused, int iC, int iH, int iI);
private:
    int m_ai0[13];  // src: GUESS (confidence: low)
    bool m_bEnabled;  // src: GUESS (confidence: low)
};

int Player_00841870::Play(int iSound, float fX, float fY, int iB, int, int iC, int iH, int iI)
{
    if (g_pkDevice_00841870 && m_bEnabled)
        return g_pkEngine_00841870->Play(iSound, 0, fX, fY, iB, iC, 0, 0, 1, 0, iH, iI);
    return 0;
}
