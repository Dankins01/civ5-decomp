// c5d-cflags: -/GL
// Moves a point on the map so that its place on the ground along the view direction lies inside the map and the
// selection's rectangle. The map can wrap around sideways.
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
    // src: GUESS (confidence: low) [0x0055c210]
    void Clamp(Vec3_008e4a50* pPoint) const;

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

void SelectionView_0055c100::Clamp(Vec3_008e4a50* pPoint) const
{
    Vec3_008e4a50 kView;
    reinterpret_cast<const PointSet_008e4a50*>(m_kPoints)->GetPoint(kView, 2);
    float fSlope = -kView.y / kView.z;
    float fOffset = (pPoint->z - g_fZeroHeight_0055c100) * fSlope;
    float fBottom = g_fDefaultBottom_0055bbf0 - fOffset;
    float fRight = g_fDefaultRight_0055bbf0 - fOffset;
    float fX = pPoint->x;
    float fY = pPoint->y + fOffset;
    if (pPoint->y > fBottom)
        pPoint->y = fBottom;
    if (pPoint->y < fRight)
        pPoint->y = fRight;
    if (g_wrapMode_00d90fbc == 1)
    {
        while (fX < g_fDefaultLeft_0055bbf0)
            fX += g_fMapWidth_0055c100;
        while (fX >= g_fDefaultTop_0055bbf0)
            fX -= g_fMapWidth_0055c100;
    }
    if (fX < m_fLeft)
        pPoint->x = m_fLeft;
    if (fX > m_fTop)
        pPoint->x = m_fTop;
    if (fY < m_fRight)
        pPoint->y = m_fRight - fOffset;
    if (fY > m_fBottom)
        pPoint->y = m_fBottom - fOffset;
}
