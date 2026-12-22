// src: GUESS (confidence: low)
class Engine_00791010 {
public:
    // src: GUESS (confidence: low) [0x0086c7c0]
    bool IsSurround();
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00791010* g_pkEngine_00791010;
// src: GUESS (confidence: low)
class Device_00791010 {
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Play(int iKind, const char* szSound, int iA, int iB);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00791010* g_pkDevice_00791010;
// src: GUESS (confidence: low) [0x009a5744]
extern const char g_szSurround_00791010[];
// src: GUESS (confidence: low) [0x009a575c]
extern const char g_szStereo_00791010[];
// src: GUESS (confidence: low)
class Options_00791010 {
public:
    // src: GUESS (confidence: low) [0x00791010]
    int PlayMusic(int iPlayer);
private:
    // src: GUESS (confidence: low) [0x00790ee0]
    int FindMusic(int iPlayer);
    int m_i0;  // src: GUESS (confidence: low)
};

int Options_00791010::PlayMusic(int iPlayer)
{
    if (!g_pkEngine_00791010)
        return -1;
    int iSound = FindMusic(iPlayer);
    if (iSound == -1)
    {
        if (g_pkEngine_00791010->IsSurround())
            return g_pkDevice_00791010->Play(3, g_szSurround_00791010, 0, 0);
        return g_pkDevice_00791010->Play(3, g_szStereo_00791010, 0, 0);
    }
    return iSound;
}
