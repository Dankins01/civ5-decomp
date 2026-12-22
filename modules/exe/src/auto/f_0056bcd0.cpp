// src: GUESS (confidence: low)
struct Vector3_0056bcd0
{
    Vector3_0056bcd0(const Vector3_0056bcd0& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ) {}
    // src: GUESS (confidence: low) [0x0056bcd0]
    float LengthSquared() const;

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
inline float Dot_0056bcd0(const Vector3_0056bcd0& kA, Vector3_0056bcd0 kB)
{
    float fX = kA.m_fX;
    float fY = kA.m_fY;
    float fZ = kA.m_fZ;
    return fX * kB.m_fX + fY * kB.m_fY + fZ * kB.m_fZ;
}

float Vector3_0056bcd0::LengthSquared() const
{
    return Dot_0056bcd0(*this, *this);
}
