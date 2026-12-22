// c5d-cflags: -/GL
// Whether either of an object's two sounds is the one the speech host is playing.

// src: GUESS (confidence: low)
class SoundManager_007912b0;
// src: GUESS (confidence: low) [0x05efc9b0]
extern SoundManager_007912b0* g_pSounds_007912b0;
// src: GUESS (confidence: low)
class Host_00790fb0
{
public:
    // src: GUESS (confidence: low) [0x008744e0]
    unsigned char IsActive(int iId);
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_00790fb0* g_pHost_05efc9ec;

// src: GUESS (confidence: low)
class Object_00790fb0
{
public:
    // src: GUESS (confidence: low) [0x00790fb0]
    bool IsPlaying(int iKind);
    // src: GUESS (confidence: low) [0x00790ee0]
    int GetSound(int iKind);
    // src: GUESS (confidence: low) [0x00790b00]
    int GetMainSound();
};

bool Object_00790fb0::IsPlaying(int iKind)
{
    if (g_pSounds_007912b0)
    {
        Host_00790fb0* pHost = g_pHost_05efc9ec;
        if (pHost)
        {
            if (pHost->IsActive(GetSound(iKind)))
                return true;
            pHost = g_pHost_05efc9ec;
            return pHost->IsActive(GetMainSound());
        }
    }
    return false;
}
