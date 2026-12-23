// c5d-cflags: -/GL
// Says whether a point on the map, moved along the view direction to the ground, lies inside the selection's
// rectangle. The map can wrap around sideways.
// src: GUESS (confidence: low)
struct Vec3_008e4a50
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    Vec3_008e4a50() : x(0.0f), y(0.0f), z(0.0f) {}
};

// src: GUESS (confidence: low)
class PointSet_008e4a50
{
public:
    // src: GUESS (confidence: low) [0x0084a9f0]
    void GetPoint(Vec3_008e4a50& out, int index) const;
};

// src: GUESS (confidence: low) [0x00c1656c]
extern int g_wrapMode_00d90fbc;
// src: GUESS (confidence: low) [0x00c1657c]
extern float g_fDefaultLeft_0055bbf0;
// src: GUESS (confidence: low) [0x00c16580]
extern float g_fDefaultRight_0055bbf0;
// src: GUESS (confidence: low) [0x00c16584]
extern float g_fZeroHeight_0055c100;
// src: GUESS (confidence: low) [0x00c16588]
extern float g_fDefaultTop_0055bbf0;
// src: GUESS (confidence: low) [0x00c1658c]
extern float g_fDefaultBottom_0055bbf0;
// src: GUESS (confidence: low) [0x00c16594]
extern float g_fMapWidth_0055c100;

// src: GUESS (confidence: low)
class SelectionView_0055c100
{
public:
    // src: GUESS (confidence: low) [0x0055c100]
    int Contains(const Vec3_008e4a50* pPoint) const;

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    char m_kPoints[0x10c];
    // src: GUESS (confidence: low)
    float m_fLeft;
    // src: GUESS (confidence: low)
    float m_fTop;
    // src: GUESS (confidence: low)
    float m_fRight;
    // src: GUESS (confidence: low)
    float m_fBottom;
};

int SelectionView_0055c100::Contains(const Vec3_008e4a50* pPoint) const
{
    Vec3_008e4a50 kView;
    reinterpret_cast<const PointSet_008e4a50*>(m_kPoints)->GetPoint(kView, 2);
    float fScale = -1.0f / kView.z;
    kView.x *= fScale;
    kView.y *= fScale;
    float fOffset = (pPoint->z - g_fZeroHeight_0055c100) * kView.y;
    if (pPoint->y > g_fDefaultBottom_0055bbf0 - fOffset || pPoint->y < g_fDefaultRight_0055bbf0 - fOffset)
        return 0;
    float fX = pPoint->x;
    float fY = pPoint->y + fOffset;
    if (g_wrapMode_00d90fbc == 1)
    {
        while (fX < g_fDefaultLeft_0055bbf0)
            fX += g_fMapWidth_0055c100;
        while (fX >= g_fDefaultTop_0055bbf0)
            fX -= g_fMapWidth_0055c100;
    }
    if (fX < m_fLeft || fX > m_fTop || fY < m_fRight || fY > m_fBottom)
        return 0;
    return 1;
}
