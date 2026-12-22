class Sound_00841ac0;
// src: GUESS (confidence: low)
class Engine_00841ac0 {
public:
    // src: GUESS (confidence: low) [0x0086c220]
    Sound_00841ac0* Play(int iSound, float fVolume, float fFade, const void* pPosition);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00841ac0* g_pkEngine_00841ac0;
// src: GUESS (confidence: low) [0x05de5df4]
extern void* g_pkDevice_00841ac0;

// src: GUESS (confidence: low)
class Device_00841ac0 {
public:
    // src: GUESS (confidence: low) [0x00841ac0]
    Sound_00841ac0* Play(int iSound, float fFade, float fVolume, const void* pPosition);
private:
    int m_ai0[13];  // src: GUESS (confidence: low)
    bool m_bEnabled;  // src: GUESS (confidence: low)
};

Sound_00841ac0* Device_00841ac0::Play(int iSound, float fFade, float fVolume, const void* pPosition)
{
    if (g_pkDevice_00841ac0 && m_bEnabled)
        return g_pkEngine_00841ac0->Play(iSound, fVolume, fFade, pPosition);
    return 0;
}
