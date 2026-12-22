// src: GUESS (confidence: low)
class Engine_00790b00 {
public:
    // src: GUESS (confidence: low) [0x0086c7c0]
    bool IsSurround();
};
// src: GUESS (confidence: low)
class Sound_00790b00 {
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Play(int iKind, const char* szName, int iFirst, int iSecond);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00790b00* g_pkEngine_00790b00;
// src: GUESS (confidence: low) [0x05de5df4]
extern Sound_00790b00* g_pkSound_00790b00;

// src: GUESS (confidence: low) [0x00790b00]
void PlayMenuMusic_00790b00()
{
    if (g_pkEngine_00790b00->IsSurround())
        g_pkSound_00790b00->Play(3, "AS2D_MUSIC_MAIN_MENU_51", 0, 0);
    else
        g_pkSound_00790b00->Play(3, "AS2D_MUSIC_MAIN_MENU", 0, 0);
}
