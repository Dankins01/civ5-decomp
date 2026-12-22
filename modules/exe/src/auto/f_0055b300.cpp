// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Makes a four-component vector from a three-component one, with w = 1.
// src: GUESS (confidence: low)
struct Vec3_0055b300 { float m_fX; float m_fY; float m_fZ; };
// src: GUESS (confidence: low)
struct Vec4_0055b300 { float m_fX; float m_fY; float m_fZ; float m_fW; };

// src: GUESS (confidence: low)
inline Vec4_0055b300 MakeVec4_0055b300(float fX, float fY, float fZ, float fW)
{
    Vec4_0055b300 kResult;
    kResult.m_fX = fX;
    kResult.m_fY = fY;
    kResult.m_fZ = fZ;
    kResult.m_fW = fW;
    return kResult;
}

// src: GUESS (confidence: low) [0x0055b300]
Vec4_0055b300 ToPoint_0055b300(const Vec3_0055b300& kVector)
{
    return MakeVec4_0055b300(kVector.m_fX, kVector.m_fY, kVector.m_fZ, 1.0f);
}
