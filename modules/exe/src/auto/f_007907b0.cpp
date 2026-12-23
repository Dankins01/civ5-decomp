// src: GUESS (confidence: low)
class Sound_007907b0 {
public:
    // src: GUESS (confidence: low) [0x0087e490]
    void SetLooping(bool bLooping);
};
// src: GUESS (confidence: low)
class Device_007907b0 {
public:
    // src: GUESS (confidence: low) [0x00841ac0]
    Sound_007907b0* Play(int iSound, float fDelay, float fVolume, const int* piPosition);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_007907b0* g_pkDevice_007907b0;
// src: GUESS (confidence: low)
struct Request_007907b0 {
    int m_iSound;  // src: GUESS (confidence: low)
    float m_fVolume;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_aiPosition[3];  // src: GUESS (confidence: low)
    bool m_bLooping;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007907b0]
void __stdcall Play_007907b0(Sound_007907b0** ppkSound, const Request_007907b0* pkRequest)
{
    Sound_007907b0* pkSound = g_pkDevice_007907b0->Play(pkRequest->m_iSound, 0.0f, pkRequest->m_fVolume, pkRequest->m_aiPosition);
    *ppkSound = pkSound;
    if (pkSound)
        pkSound->SetLooping(pkRequest->m_bLooping);
}
