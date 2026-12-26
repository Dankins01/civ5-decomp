// c5d-cflags: -/EHsc -/GL
// Works out the eight corners of a view volume. The far four are written over the near four, as in the original: both sets
// go to the first four places.
struct Vec3_00835350
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

struct Plane_00835350
{
    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fC;  // src: GUESS (confidence: low)
    float m_fD;  // src: GUESS (confidence: low)
};

// Where three planes meet; false if they don't meet in one point.
// src: GUESS (confidence: low) [0x00835350]
bool Intersect_00835350(Vec3_00835350* pkPoint, const Plane_00835350* pkFirst, const Plane_00835350* pkSecond,
                        const Plane_00835350* pkThird);

struct Volume_0083a130
{
    // src: GUESS (confidence: low) [0x0083a130]
    void GetCorners(Vec3_00835350* akCorners) const;

    Plane_00835350 m_kNear;  // src: GUESS (confidence: low)
    Plane_00835350 m_kFar;  // src: GUESS (confidence: low)
    Plane_00835350 m_kLeft;  // src: GUESS (confidence: low)
    Plane_00835350 m_kRight;  // src: GUESS (confidence: low)
    Plane_00835350 m_kTop;  // src: GUESS (confidence: low)
    Plane_00835350 m_kBottom;  // src: GUESS (confidence: low)
};

void Volume_0083a130::GetCorners(Vec3_00835350* akCorners) const
{
    Intersect_00835350(&akCorners[0], &m_kLeft, &m_kBottom, &m_kFar);
    Intersect_00835350(&akCorners[1], &m_kRight, &m_kBottom, &m_kFar);
    Intersect_00835350(&akCorners[2], &m_kRight, &m_kTop, &m_kFar);
    Intersect_00835350(&akCorners[3], &m_kLeft, &m_kTop, &m_kFar);
    Intersect_00835350(&akCorners[0], &m_kLeft, &m_kBottom, &m_kNear);
    Intersect_00835350(&akCorners[1], &m_kRight, &m_kBottom, &m_kNear);
    Intersect_00835350(&akCorners[2], &m_kRight, &m_kTop, &m_kNear);
    Intersect_00835350(&akCorners[3], &m_kLeft, &m_kTop, &m_kNear);
}
