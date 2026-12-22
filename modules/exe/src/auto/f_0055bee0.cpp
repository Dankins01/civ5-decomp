// src: GUESS (confidence: low)
struct Vec3_0055bee0
{
    Vec3_0055bee0() : x(0), y(0), z(0) {}
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
class PointSet_0055bee0
{
public:
    // src: GUESS (confidence: low) [0x0084a9f0]
    void GetPoint(Vec3_0055bee0& kOut, int iIndex) const;
};

// src: GUESS (confidence: low)
class Ray_0055bee0
{
public:
    // src: GUESS (confidence: low) [0x0055bee0]
    void HitGround(Vec3_0055bee0& kOut) const;

private:
    int m_i00;                // src: GUESS (confidence: low)
    PointSet_0055bee0 m_kPoints;  // src: GUESS (confidence: low)
};

// Where the line along point 2 from point 3 meets the plane z = 0.
void Ray_0055bee0::HitGround(Vec3_0055bee0& kOut) const
{
    Vec3_0055bee0 kDir;
    Vec3_0055bee0 kPos;
    m_kPoints.GetPoint(kDir, 2);
    m_kPoints.GetPoint(kPos, 3);
    kOut.x = kPos.x + kPos.z * (-1.0f / kDir.z) * kDir.x;
    kOut.y = kPos.y + kDir.y * (-1.0f / kDir.z) * kPos.z;
    kOut.z = 0;
}
