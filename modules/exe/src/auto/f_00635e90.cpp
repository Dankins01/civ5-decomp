// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Sets an object's position (flattened to z = 0 unless it is 3D) and notes whether it moved.

// src: GUESS (confidence: low)
struct Vector3_00635e90
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
class Positioned_00635e90
{
public:
    // src: GUESS (confidence: low) [0x00635e90]
    void SetPosition(const Vector3_00635e90& kPos);
    bool Is3D() const { return ((m_uiFlags >> 15) & 1) != 0; }

    char m_pad00[4];
    // src: GUESS (confidence: low)
    Vector3_00635e90 m_kPosition;       // +0x4
    // src: GUESS (confidence: low)
    Vector3_00635e90 m_kLastPosition;   // +0x10
    char m_pad1c[0x7c];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;             // +0x98
};

void Positioned_00635e90::SetPosition(const Vector3_00635e90& kPos)
{
    if (Is3D())
    {
        m_kPosition = kPos;
    }
    else
    {
        m_kPosition.x = kPos.x;
        m_kPosition.y = kPos.y;
        m_kPosition.z = 0.0f;
    }
    if (m_kPosition.x == m_kLastPosition.x && m_kPosition.y == m_kLastPosition.y
        && m_kPosition.z == m_kLastPosition.z)
        m_uiFlags |= 0x40000;
    else
        m_uiFlags &= ~0x40000u;
}
