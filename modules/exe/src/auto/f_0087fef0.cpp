// Starts a sound emitter and gives the new sound the emitter's stored settings.

// src: GUESS (confidence: low)
struct Vector3_0087fef0
{
    float x, y, z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SoundEmitter_0087fef0
{
public:
    // src: GUESS (confidence: low) [0x0087fef0]
    bool Start();
    // src: GUESS (confidence: low) [0x00875420]
    bool Create();
    // src: GUESS (confidence: low) [0x0087fbc0]
    bool SetPosition(const void* pPosition);
    // src: GUESS (confidence: low) [0x0087f900]
    bool SetDistances(float fMin, float fMax);
    // src: GUESS (confidence: low) [0x0087f9b0]
    bool SetCone(int iInside, int iOutside, float fVolume);
    // src: GUESS (confidence: low) [0x0087fc60]
    bool SetOrientation(const Vector3_0087fef0& kFront, const Vector3_0087fef0& kTop);

    char m_pad00[0xa8];
    char m_acPosition[0x28];     // +0xa8, src: GUESS (confidence: low)
    Vector3_0087fef0 m_kFront;   // +0xd0, src: GUESS (confidence: low)
    Vector3_0087fef0 m_kTop;     // +0xdc, src: GUESS (confidence: low)
    int m_iInside;               // +0xe8, src: GUESS (confidence: low)
    int m_iOutside;              // +0xec, src: GUESS (confidence: low)
    float m_fConeVolume;         // +0xf0, src: GUESS (confidence: low)
    float m_fMin;                // +0xf4, src: GUESS (confidence: low)
    float m_fMax;                // +0xf8, src: GUESS (confidence: low)
};

bool SoundEmitter_0087fef0::Start()
{
    if (!Create())
        return false;
    SetPosition(m_acPosition);
    SetDistances(m_fMin, m_fMax);
    SetCone(m_iInside, m_iOutside, m_fConeVolume);
    SetOrientation(m_kFront, m_kTop);
    return true;
}
