// src: GUESS (confidence: low) [0x00422eb0]
bool AssertMsg_008711e0(int iLevel, const char* szFormat, ...);
class Sound_008711e0;
// src: GUESS (confidence: low)
class Pool_008711e0 {
public:
    // src: GUESS (confidence: low) [0x00870a70]
    Sound_008711e0* Allocate();
};
// src: GUESS (confidence: low) [0x05efca44]
extern Pool_008711e0 g_kPool_008711e0;
// src: GUESS (confidence: low) [0x009cf3c8]
extern const char g_szNotReady_008711e0[];

// src: GUESS (confidence: low)
class Manager_008711e0 {
public:
    // src: GUESS (confidence: low) [0x008711e0]
    Sound_008711e0* Allocate2D();
private:
    int m_ai0[48];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
};

Sound_008711e0* Manager_008711e0::Allocate2D()
{
    if (!m_bReady)
    {
        AssertMsg_008711e0(2, g_szNotReady_008711e0);
        return 0;
    }
    Sound_008711e0* pkSound = g_kPool_008711e0.Allocate();
    if (!pkSound)
        AssertMsg_008711e0(1, "ERROR: Could not alloc 2D sound object from shared pool!");
    return pkSound;
}
