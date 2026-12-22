// src: GUESS (confidence: low) [0x00422eb0]
bool AssertMsg_00871220(int iLevel, const char* szFormat, ...);
class Sound_00871220;
// src: GUESS (confidence: low)
class Pool_00871220 {
public:
    // src: GUESS (confidence: low) [0x00870c80]
    Sound_00871220* Allocate();
};
// src: GUESS (confidence: low) [0x05efca00]
extern Pool_00871220 g_kPool_00871220;
// src: GUESS (confidence: low) [0x009cf41c]
extern const char g_szNotReady_00871220[];

// src: GUESS (confidence: low)
class Manager_00871220 {
public:
    // src: GUESS (confidence: low) [0x00871220]
    Sound_00871220* Allocate3D();
private:
    int m_ai0[48];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
};

Sound_00871220* Manager_00871220::Allocate3D()
{
    if (!m_bReady)
    {
        AssertMsg_00871220(2, g_szNotReady_00871220);
        return 0;
    }
    Sound_00871220* pkSound = g_kPool_00871220.Allocate();
    if (!pkSound)
        AssertMsg_00871220(1, "ERROR: Could not alloc 3D sound object from shared pool!");
    return pkSound;
}
