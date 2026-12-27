// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Finds the place and the direction of an effect on its path, which is a straight line or one of two curves.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec3_00635a10
{
    Vec3_00635a10() {}
    Vec3_00635a10(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00635a10 operator+(Vec3_00635a10 k) const { k += *this; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00635a10 operator-() const { return Vec3_00635a10(-x, -y, -z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00635a10 operator-(Vec3_00635a10 k) const { return *this + -k; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00635a10 operator*(float f) const { return Vec3_00635a10(x * f, y * f, z * f); }
    // src: GUESS (confidence: low)
    float GetLength() const { return sqrtf(x * x + y * y + z * z); }

    Vec3_00635a10(const Vec3_00635a10& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00635a10& operator+=(const Vec3_00635a10& k) { x += k.x; y += k.y; z += k.z; return *this; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00635a10& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }

    float x;
    float y;
    float z;
};

struct D3DXVECTOR3 : public Vec3_00635a10
{
};

// src: LIB [0x0080e748]
extern "C" Vec3_00635a10* __stdcall D3DXVec3Normalize(Vec3_00635a10* pOut, const Vec3_00635a10* pV);

// src: GUESS (confidence: low) [0x004c1ce0]
void GetPoint_004c1ce0(Vec3_00635a10* pkOut, int iCount, const Vec3_00635a10* pkPoints, float fAt, int iKind);
// src: GUESS (confidence: low) [0x004c20d0]
void GetDirection_004c20d0(Vec3_00635a10* pkOut, int iCount, const Vec3_00635a10* pkPoints, float fAt, int iKind);
// src: GUESS (confidence: low) [0x004c24b0]
void GetClosedPoint_004c24b0(Vec3_00635a10* pkOut, int iCount, const Vec3_00635a10* pkPoints, float fAt, int iKind);
// src: GUESS (confidence: low) [0x004c2650]
void GetClosedDirection_004c2650(Vec3_00635a10* pkOut, int iCount, const Vec3_00635a10* pkPoints, float fAt, int iKind);

// src: GUESS (confidence: low)
class Effect_0064f820
{
public:
    // src: GUESS (confidence: low) [0x0064f500]
    void Evaluate(int iKind, float fAt, D3DXVECTOR3* pkPlace, D3DXVECTOR3* pkForward);

private:
    // src: GUESS (confidence: low)
    __forceinline const Vec3_00635a10& GetPoint(int i) const { return m_akPoints[i]; }
    int m_ai00[28];
    Vec3_00635a10 m_akPoints[4];  // +0x70, src: GUESS (confidence: low)
};

void Effect_0064f820::Evaluate(int iKind, float fAt, D3DXVECTOR3* pkPlace, D3DXVECTOR3* pkForward)
{
    if (fAt >= 0.0f && fAt <= 1.0f)
    {
        Vec3_00635a10 kOut;
        switch (iKind)
        {
        case 0:
            fAt *= 2.0f;
            GetPoint_004c1ce0(&kOut, 4, m_akPoints, fAt, 0);
            *(Vec3_00635a10*)pkPlace = kOut;
            GetDirection_004c20d0(&kOut, 4, m_akPoints, fAt, 0);
            *(Vec3_00635a10*)pkForward = kOut;
            D3DXVec3Normalize(pkForward, pkForward);
            break;
        case 1:
            fAt *= 2.0f;
            GetClosedPoint_004c24b0(&kOut, 4, m_akPoints, fAt, 0);
            *(Vec3_00635a10*)pkPlace = kOut;
            GetClosedDirection_004c2650(&kOut, 4, m_akPoints, fAt, 0);
            *(Vec3_00635a10*)pkForward = kOut;
            D3DXVec3Normalize(pkForward, pkForward);
            break;
        case 2:
            *(Vec3_00635a10*)pkForward = GetPoint(3) - GetPoint(0);
            const float fLength = pkForward->GetLength();
            D3DXVec3Normalize(pkForward, pkForward);
            *(Vec3_00635a10*)pkPlace = m_akPoints[0] + *pkForward * fAt * fLength;
            break;
        }
    }
}
