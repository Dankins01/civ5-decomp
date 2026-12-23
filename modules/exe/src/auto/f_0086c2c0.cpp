// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Starts a path's timer again with the given time, or switches its hosts on when there is no time;
// does nothing unless the path's second flag is set.
// src: GUESS (confidence: low)
class FlagBits_009185d0
{
public:
    // src: GUESS (confidence: low) [0x0087e420]
    bool GetFlag2() const;
};
// src: GUESS (confidence: low)
class Timer_0087e3f0
{
public:
    // src: GUESS (confidence: low) [0x0087e3f0]
    void Restart(float fTime);
};
// src: GUESS (confidence: low)
class PathState_0087ed30
{
public:
    // src: GUESS (confidence: low) [0x0087ef10]
    void EnableHostsAndReset();
};

// Holds 0, as the smallest time that counts.
// src: GUESS (confidence: low) [0x00a1bc68]
extern float g_minPositive_00a0b4ec;

// src: GUESS (confidence: low)
class Owner_0086c2c0
{
public:
    // src: GUESS (confidence: low) [0x0086c2c0]
    void StartPath(PathState_0087ed30* pPath, float fTime);
};

void Owner_0086c2c0::StartPath(PathState_0087ed30* pPath, float fTime)
{
    if (pPath && reinterpret_cast<FlagBits_009185d0*>(pPath)->GetFlag2())
    {
        if (fTime > g_minPositive_00a0b4ec)
            reinterpret_cast<Timer_0087e3f0*>(pPath)->Restart(fTime);
        else
            pPath->EnableHostsAndReset();
    }
}
