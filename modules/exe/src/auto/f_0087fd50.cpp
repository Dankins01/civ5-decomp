// c5d-cflags: -/GL +/GS-
// Orders two sounds the way their base does, and lets the one that is nearer to the listener go first. A sound
// that is out of its range counts for less.

// src: GUESS (confidence: low)
struct Vector3_0087fd50
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_0087fd50() : x(0.0f), y(0.0f), z(0.0f) {}
    float x, y, z;
};
// src: GUESS (confidence: low)
class Listener_0087fd50
{
public:
    // src: GUESS (confidence: low) [0x0087dd80]
    void GetPosition(Vector3_0087fd50* pPosition) const;
};
// src: GUESS (confidence: low)
class Sounds_0087fd50
{
public:
    // src: GUESS (confidence: low) [0x0086c4a0]
    Listener_0087fd50* GetListener();
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Sounds_0087fd50* g_pSounds_0087fd50;

// src: GUESS (confidence: low)
class Sound_0087fd50
{
public:
    // src: GUESS (confidence: low) [0x00875110]
    int CompareBase(const Sound_0087fd50& kOther) const;
    // src: GUESS (confidence: low) [0x0087fd50]
    int Compare(const Sound_0087fd50& kOther) const;
    // src: GUESS (confidence: low)
    __forceinline Vector3_0087fd50 GetPosition() const { return m_kPosition; }

    char m_ac00[0xa8];
    Vector3_0087fd50 m_kPosition;    // +0xa8
    char m_acb4[0x44];
    float m_fRange;              // +0xf8
};

// src: GUESS (confidence: low)
__forceinline float DistanceSquared_0087fd50(const Vector3_0087fd50& kA, const Vector3_0087fd50& kB)
{
    float fX = kA.x - kB.x;
    float fY = kA.y - kB.y;
    float fZ = kA.z - kB.z;
    return fX * fX + fY * fY + fZ * fZ;
}

int Sound_0087fd50::Compare(const Sound_0087fd50& kOther) const
{
    int iResult = CompareBase(kOther);
    Vector3_0087fd50 kListener;
    Listener_0087fd50* pListener = g_pSounds_0087fd50->GetListener();
    pListener->GetPosition(&kListener);
    Vector3_0087fd50 kMine = m_kPosition;
    Vector3_0087fd50 kOthers = kOther.m_kPosition;
    float fMine = (kListener.x - kMine.x) * (kListener.x - kMine.x) + (kListener.y - kMine.y) * (kListener.y - kMine.y) + (kListener.z - kMine.z) * (kListener.z - kMine.z);
    float fOther = (kListener.x - kOthers.x) * (kListener.x - kOthers.x) + (kListener.y - kOthers.y) * (kListener.y - kOthers.y) + (kListener.z - kOthers.z) * (kListener.z - kOthers.z);
    if (fMine >= m_fRange * m_fRange)
        iResult -= 2;
    if (fOther >= kOther.m_fRange * kOther.m_fRange)
        iResult += 2;
    if (fMine > fOther)
        --iResult;
    else
        ++iResult;
    return iResult;
}
