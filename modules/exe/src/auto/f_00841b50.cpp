// src: GUESS (confidence: low)
class Engine_00841b50 {
public:
    // src: GUESS (confidence: low) [0x0086c7e0]
    void SetVolume(const char* szGroup, float fVolume);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00841b50* g_pkEngine_00841b50;

static inline void SetVolume_00841b50(const char* szGroup, float fVolume)
{
    if (g_pkEngine_00841b50)
        g_pkEngine_00841b50->SetVolume(szGroup, fVolume);
}

// src: GUESS (confidence: low) [0x00841b50]
void MuteSpeech_00841b50()
{
    SetVolume_00841b50("GAME_SPEECH", 0.0f);
    SetVolume_00841b50("GAME_ADVISOR_SPEECH", 0.0f);
}
