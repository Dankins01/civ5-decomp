// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Tests the object's bounding sphere against six planes (a view frustum): visible unless the centre is
// more than the radius behind any plane. When visible, keeps the six signed distances.

// src: GUESS (confidence: low)
struct Plane_00538b90
{
    float a;
    float b;
    float c;
    float d;
};

// src: GUESS (confidence: low)
struct Vec3_00538b90
{
    float x;
    float y;
    float z;
};

// The signed distance from a plane to a point.
// src: GUESS (confidence: low)
inline float DotCoord_00538b90(const Vec3_00538b90* pV, const Plane_00538b90* pP)
{
    return pV->x * pP->a + pV->y * pP->b + pV->z * pP->c + pP->d;
}

// src: GUESS (confidence: low)
struct PlaneDistances_00538b90
{
    float m_afDistance[6];
};

// src: GUESS (confidence: low)
class Bounds_00538b90
{
public:
    // src: GUESS (confidence: low) [0x00538b90]
    bool TestFrustum(const Plane_00538b90* pPlanes);

    char m_pad000[0x124];
    // src: GUESS (confidence: low)
    Vec3_00538b90 m_kCenter;    // +0x124
    // src: GUESS (confidence: low)
    float m_fRadius;        // +0x130
    // src: GUESS (confidence: low)
    bool m_bInFrustum;      // +0x134
    char m_pad135[0x1a0 - 0x135];
    // src: GUESS (confidence: low)
    PlaneDistances_00538b90 m_kDistances;   // +0x1a0
};

bool Bounds_00538b90::TestFrustum(const Plane_00538b90* pPlanes)
{
    m_bInFrustum = true;
    PlaneDistances_00538b90 kDistances;
    for (int i = 0; i < 6; ++i)
    {
        float fDistance = DotCoord_00538b90(&m_kCenter, &pPlanes[i]);
        if (fDistance < -m_fRadius)
            m_bInFrustum = false;
        kDistances.m_afDistance[i] = fDistance;
    }
    if (m_bInFrustum)
        m_kDistances = kDistances;
    else
        m_bInFrustum = false;
    return m_bInFrustum;
}
