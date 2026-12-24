// c5d-cflags: -/EHsc -/GL
// Loads the pictures of a panel's icons: four of its own, and the same two for each of its eight buttons.

// src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x008477c0]
void* LoadContent_008477c0(const char* szFile, int iFlags, int iUnused);
// The file names: two for the buttons and four of their own.
// src: GUESS (confidence: low) [0x00a2b558]
extern const char* g_szFirst_00a2b558;
// src: GUESS (confidence: low) [0x00a2b55c]
extern const char* g_szSecond_00a2b55c;
// src: GUESS (confidence: low) [0x00a2b560]
extern const char* g_aszIcons_00a2b560[4];

// src: GUESS (confidence: low)
struct Pair_0065f430
{
    void* m_apTextures[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0065f2c0
{
public:
    // src: GUESS (confidence: low) [0x0065f430]
    void LoadPictures();
private:
    char m_ac00[0x30];
    void* m_apIcons[4];              // +0x30, src: GUESS (confidence: low)
    Pair_0065f430 m_aakFirst[4][2];  // +0x40, src: GUESS (confidence: low)
    Pair_0065f430 m_aakSecond[4][2];  // +0x80, src: GUESS (confidence: low)
};

void Object_0065f2c0::LoadPictures()
{
    for (unsigned int ui = 0; ui < 4; ++ui)
    {
        m_apIcons[ui] = LoadContent_008477c0(g_aszIcons_00a2b560[ui], 0x20000, 0);
        for (int i = 0; i < 2; ++i)
        {
            const char* szFile = g_szSecond_00a2b55c;
            m_aakFirst[ui][i].m_apTextures[1] = LoadContent_008477c0(szFile, 0x20000, 0);
            m_aakSecond[ui][i].m_apTextures[0] = LoadContent_008477c0(g_szFirst_00a2b558, 0x20000, 0);
        }
    }
}
