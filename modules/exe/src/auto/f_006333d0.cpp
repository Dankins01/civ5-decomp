// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Draws a list of triangles onto the hex map: for every map cell whose corner lies inside a
// triangle, calls the painter with the cell, its barycentric weights, the three vertices and the
// triangle's number.
#include <math.h>
#include <xmmintrin.h>

// src: GUESS (confidence: low)
inline float Pass_006333d0(float f) { return f; }
#define MIN_006333d0(a, b) (((a) < (b)) ? (a) : (b))
#define MIN3_006333d0(a, b, c) MIN_006333d0(a, Pass_006333d0(MIN_006333d0(b, c)))
#define MAX_006333d0(a, b) (((a) > (b)) ? (a) : (b))

// src: GUESS (confidence: low)
struct Vec2_006333d0
{
    Vec2_006333d0() {}
    Vec2_006333d0(const Vec2_006333d0& o) : x(o.x), y(o.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec3_006333d0
{
    Vec3_006333d0() {}
    Vec3_006333d0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vec3_006333d0(const Vec3_006333d0& o) : x(o.x), y(o.y), z(o.z) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// The lines through the sides of a triangle: one column each, the factors of x, y and 1.
// src: GUESS (confidence: low)
struct Sides_006333d0
{
    void SetCross(int iColumn, Vec3_006333d0 a, Vec3_006333d0 b)
    {
        m_aaf[0][iColumn] = a.y * b.z - a.z * b.y;
        m_aaf[1][iColumn] = a.z * b.x - a.x * b.z;
        m_aaf[2][iColumn] = a.x * b.y - a.y * b.x;
    }
    void SetLine(int iColumn, Vec2_006333d0 kFrom, Vec2_006333d0 kTo)
    {
        SetCross(iColumn, Vec3_006333d0(kFrom.x, kFrom.y, 1.0f), Vec3_006333d0(kTo.x, kTo.y, 1.0f));
    }
    float Dot(int iColumn, float fX, float fY, float fZ) const
    {
        return m_aaf[0][iColumn] * fX + m_aaf[1][iColumn] * fY + m_aaf[2][iColumn] * fZ;
    }
    float m_aaf[3][3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Cell_006333d0
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vertex_006333d0
{
    Vec2_006333d0 m_kPos;  // src: GUESS (confidence: low)
    float m_af08[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Painter_006333d0
{
    // src: GUESS (confidence: low) [0x006324b0]
    void Paint(int iX, int iY, const Vec3_006333d0& kWeights, const Vertex_006333d0& kA, const Vertex_006333d0& kB,
               const Vertex_006333d0& kC, unsigned int uiTriangle);
};

// src: GUESS (confidence: low)
inline float Round_006333d0(float f) { return (float)floor(f + 0.5f); }

// Cuts to a whole number with the SSE conversion, whatever the build's float settings are.
// src: GUESS (confidence: low)
inline int ToInt_006333d0(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }

// src: GUESS (confidence: low)
class Raster_006333d0
{
public:
    // src: GUESS (confidence: low) [0x006333d0]
    void DrawTriangles(const Vertex_006333d0* pVertices, unsigned int uiTriangles, Painter_006333d0& kPainter);
};

void Raster_006333d0::DrawTriangles(const Vertex_006333d0* pVertices, unsigned int uiTriangles, Painter_006333d0& kPainter)
{
    for (unsigned int i = 0; i < uiTriangles; ++i)
    {
        const Vertex_006333d0& kA = *pVertices++;
        const Vertex_006333d0& kB = *pVertices++;
        const Vertex_006333d0& kC = *pVertices++;

        // The box of cells around the triangle.
        Vec2_006333d0 kMin;
        kMin.x = Round_006333d0(MIN3_006333d0(kA.m_kPos.x, kB.m_kPos.x, kC.m_kPos.x));
        kMin.y = Round_006333d0(MIN3_006333d0(kA.m_kPos.y, kB.m_kPos.y, kC.m_kPos.y));
        Cell_006333d0 kFirst, kEnd;
        kFirst.x = ToInt_006333d0(kMin.x);
        kFirst.y = ToInt_006333d0(kMin.y);
        kEnd.x = ToInt_006333d0(MAX_006333d0(kA.m_kPos.x, MAX_006333d0(kB.m_kPos.x, kC.m_kPos.x))) + 1;
        kEnd.y = ToInt_006333d0(MAX_006333d0(kA.m_kPos.y, MAX_006333d0(kB.m_kPos.y, kC.m_kPos.y))) + 1;

        // The corners relative to the box, and the line across from each corner.
        Vec2_006333d0 akCorners[3];
        const Vec2_006333d0& a = akCorners[0];
        const Vec2_006333d0& b = akCorners[1];
        const Vec2_006333d0& c = akCorners[2];
        akCorners[0].x = kA.m_kPos.x - kMin.x;
        akCorners[0].y = kA.m_kPos.y - kMin.y;
        akCorners[1].x = kB.m_kPos.x - kMin.x;
        akCorners[1].y = kB.m_kPos.y - kMin.y;
        akCorners[2].x = kC.m_kPos.x - kMin.x;
        akCorners[2].y = kC.m_kPos.y - kMin.y;
        Sides_006333d0 kSides;
        kSides.SetLine(0, b, c);
        kSides.SetLine(1, c, a);
        kSides.SetLine(2, a, b);

        // The weights are divided by the area once: in the point that walks over the cells.
        Vec3_006333d0 kPoint;
        kPoint.z = kSides.Dot(0, a.x, a.y, 1.0f);
        if (fabs(kPoint.z) < 0.00001)
            continue;
        kPoint.z = 1.0f / kPoint.z;
        kPoint.y = 0.0f;
        const int iMinX = kFirst.x, iMinY = kFirst.y, iMaxX = kEnd.x, iMaxY = kEnd.y;
        for (int iY = iMinY; iY < iMaxY; ++iY)
        {
            kPoint.x = 0.0f;
            for (int iX = iMinX; iX < iMaxX; ++iX)
            {
                Vec3_006333d0 kWeights;
                kWeights.x = kSides.Dot(0, kPoint.x, kPoint.y, kPoint.z);
                kWeights.y = kSides.Dot(1, kPoint.x, kPoint.y, kPoint.z);
                kWeights.z = kSides.Dot(2, kPoint.x, kPoint.y, kPoint.z);
                const float fA = kWeights.x;
                const float& fB = kWeights.y;
                const float& fC = kWeights.z;
                if (!(fA < 0.0f || fB < 0.0f || fC < 0.0f))
                    kPainter.Paint(iX, iY, Vec3_006333d0(fA, fB, fC), kA, kB, kC, i);
                kPoint.x += kPoint.z;
            }
            kPoint.y += kPoint.z;
        }
    }
}
