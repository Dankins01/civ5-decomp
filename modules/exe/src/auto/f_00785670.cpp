// src: GUESS (confidence: low)
class Device_00785670 {
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Play(int iType, const char* szSound, int iA, int iB);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00785670* g_pkDevice_00785670;
// src: GUESS (confidence: low)
struct Sound_00785670 {
    Sound_00785670() : m_iSound(-1), m_fX(-1.0f), m_fY(-1.0f), m_iFlags(0) {}
    int m_iSound;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Log_00785670 {
public:
    // src: GUESS (confidence: low) [0x007906b0]
    void Add(const int* piPlayer, const Sound_00785670* pkSound);
};
// src: GUESS (confidence: low) [0x02c63570]
extern Log_00785670 g_kLog_00785670;

// src: GUESS (confidence: low) [0x00785670]
void __stdcall PlaySelect_00785670(int)
{
    Sound_00785670 kSound;
    kSound.m_iSound = g_pkDevice_00785670->Play(3, "AS2D_IF_SELECT", 0, 0);
    int iPlayer = -1;
    g_kLog_00785670.Add(&iPlayer, &kSound);
}
