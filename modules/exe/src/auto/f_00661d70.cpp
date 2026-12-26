// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Adds an end of a line to the map's overlay: a solid shape and its border, one of two kinds.
// src: GUESS (confidence: low)
struct Vec3_006606e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_006606e0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_006606e0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_006606e0(const Vec3_006606e0& kOther) : x(kOther.x), y(kOther.y), z(kOther.z) {}
    // src: GUESS (confidence: low)
    float x, y, z;
};
// src: GUESS (confidence: low)
struct Shape_006606e0
{
    // src: GUESS (confidence: low)
    int m_ai00[10];
};
// src: GUESS (confidence: low)
struct Shapes_00661d70
{
    // src: GUESS (confidence: low)
    Shape_006606e0 m_akSolid[2];
    // src: GUESS (confidence: low)
    int m_ai50[20];
    // src: GUESS (confidence: low)
    Shape_006606e0 m_akBorder[2];
    // src: GUESS (confidence: low)
    int m_aif0[23];
};
// src: GUESS (confidence: low)
class ShapeSet_006606e0
{
public:
    // src: GUESS (confidence: low) [0x006606e0]
    void Add(const Shape_006606e0& kShape, const Vec3_006606e0& kPlace, float fScale, float fHeight);
    // src: GUESS (confidence: low) [0x00660930]
    void AddBorder(const Shape_006606e0& kShape, const Vec3_006606e0& kPlace, float fScale, float fHeight);
    // src: GUESS (confidence: low) [0x00661d70]
    void AddEnd(int iShapes, int iKind, Vec3_006606e0 kPlace, float fScale);

    // src: GUESS (confidence: low)
    char m_ac000[0x4e0];
    // src: GUESS (confidence: low)
    Shapes_00661d70 m_akShapes[1];
};

// src: GUESS (confidence: low) [0x00661d70]
void ShapeSet_006606e0::AddEnd(int iShapes, int iKind, Vec3_006606e0 kPlace, float fScale)
{
    if (iKind == 0)
    {
        Add(m_akShapes[iShapes].m_akSolid[0], kPlace, fScale, 0.1f);
        AddBorder(m_akShapes[iShapes].m_akBorder[0], kPlace, fScale, 0.1f);
    }
    else
    {
        Add(m_akShapes[iShapes].m_akSolid[1], kPlace, fScale, 0.1f);
        AddBorder(m_akShapes[iShapes].m_akBorder[1], kPlace, fScale, 0.1f);
    }
}
