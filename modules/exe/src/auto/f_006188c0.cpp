// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Measures the drawn lines, scales their lengths to the longest one, and moves each up by its place in its group and by the
// groups before it.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec3_006188c0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_006188c0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_006188c0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_006188c0(const Vec3_006188c0& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_006188c0 operator-() const { return Vec3_006188c0(-x, -y, -z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_006188c0 operator+(const Vec3_006188c0& k) const { return Vec3_006188c0(x + k.x, y + k.y, z + k.z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_006188c0 operator-(const Vec3_006188c0& k) const { return *this + -k; }
    // src: GUESS (confidence: low)
    __forceinline float GetLength() const { return sqrtf(x * x + y * y + z * z); }

    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
class Line_006188c0
{
public:
    // src: GUESS (confidence: low) [0x007bb070]
    unsigned int GetPoints() const;
    // src: GUESS (confidence: low) [0x00626e10]
    Vec3_006188c0& GetPoint(int iPoint);

    // src: GUESS (confidence: low)
    __forceinline const Vec3_006188c0& At(int iPoint) { return GetPoint(iPoint); }

    char m_ac000[0x310];
    float m_fLength;    // +0x310
    float m_fHeight;    // +0x314
};
// src: GUESS (confidence: low)
__forceinline float Max_006188c0(float fA, float fB) { return fA > fB ? fA : fB; }
// src: GUESS (confidence: low)
class Lines_006188c0
{
public:
    // src: GUESS (confidence: low) [0x00006188c0]
    void Arrange(float fScale, const int* piLastInGroup);

    Line_006188c0* m_pkLines;
    unsigned int m_uiLines;
    int m_ai08[0xd28];
    float m_fLineStep;     // +0x34a8
    float m_fGroupStep;    // +0x34ac
    int m_ai34b0[4];
    float m_fShrink;       // +0x34c0
};

void Lines_006188c0::Arrange(float fScale, const int* piLastInGroup)
{
    const unsigned int uiLines = m_uiLines;
    float fLongest = 0.0f;
    for (unsigned int i = 0; i < uiLines; ++i)
    {
        const unsigned int uiPoints = m_pkLines[i].GetPoints();
        if (uiPoints)
        {
            m_pkLines[i].m_fLength = 0.0f;
            for (unsigned int j = 1; j < uiPoints; ++j)
            {
                const Vec3_006188c0& kAt = m_pkLines[i].At(j - 1);
                const Vec3_006188c0 kBefore(kAt.x, kAt.y, kAt.z);
                m_pkLines[i].m_fLength += (m_pkLines[i].At(j) - kBefore).GetLength();
                fLongest = Max_006188c0(fLongest, m_pkLines[i].m_fLength);
            }
        }
    }

    int iGroup = 0;
    int iLine = -1;
    for (unsigned int i = 0; i < uiLines; ++i)
    {
        if (m_pkLines[i].GetPoints())
        {
            const int iLast = *piLastInGroup;
            const float fGroups = iGroup * m_fGroupStep;
            m_pkLines[i].m_fLength = m_pkLines[i].m_fLength / fLongest * fScale;
            m_pkLines[i].m_fHeight -= (iLine > 0 ? iLine : 0) * m_fLineStep + fGroups;
            ++iLine;
            if (iLine > iLast)
            {
                ++piLastInGroup;
                ++iGroup;
            }
        }
    }
    m_fShrink = 8.0f / Max_006188c0(fLongest, 8.0f);
}
