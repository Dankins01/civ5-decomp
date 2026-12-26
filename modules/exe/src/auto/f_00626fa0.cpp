// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// The point of a curve at a place along it, from the curve's control points: blends each point with the next until one
// is left. The first rounds take differences instead when a derivative is asked for.

// src: GUESS (confidence: low)
struct Vec3_00626fa0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00626fa0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00626fa0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00626fa0(const Vec3_00626fa0& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00626fa0 operator+(const Vec3_00626fa0& k) const { Vec3_00626fa0 v(*this); v.x += k.x; v.y += k.y; v.z += k.z; return v; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00626fa0 operator-() const { return Vec3_00626fa0(-x, -y, -z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00626fa0 operator-(const Vec3_00626fa0& k) const { return Plus(*this, -k); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00626fa0 operator*(float f) const { Vec3_00626fa0 v(*this); v.x *= f; v.y *= f; v.z *= f; return v; }
    // src: GUESS (confidence: low)
    static __forceinline Vec3_00626fa0 Plus(const Vec3_00626fa0& a, const Vec3_00626fa0& b)
    {
        Vec3_00626fa0 v;
        v.x = b.x + a.x;
        v.y = b.y + a.y;
        v.z = b.z + a.z;
        return Vec3_00626fa0(v);
    }
    float x;
    float y;
    float z;
};

// src: SDK [0x0045e080]
void FireFreeAligned_00626fa0(void* pBlock);

// Points with room for 64 in the vector itself.
// src: SDK
class Points_00626fa0
{
public:
    // src: SDK [0x00619050]
    Points_00626fa0(const Points_00626fa0& kOther);
    // src: SDK
    __forceinline ~Points_00626fa0()
    {
        if (m_pData != (Vec3_00626fa0*)m_aData)
            FireFreeAligned_00626fa0(m_pData);
    }
    // src: SDK
    __forceinline Vec3_00626fa0& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }
    // src: SDK
    __forceinline unsigned int size() const { return m_uiCurrSize; }
    // src: SDK
    __forceinline void pop_back() { --m_uiCurrSize; }

    // src: GUESS (confidence: low) [0x00626fa0]
    Vec3_00626fa0 GetPoint(float fAlong, int iDerivative) const;

private:
    Vec3_00626fa0* m_pData;        // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
    unsigned char m_aData[64 * 12];  // src: SDK
    bool m_bIsResized;             // src: SDK
};

Vec3_00626fa0 Points_00626fa0::GetPoint(float fAlong, int iDerivative) const
{
    Points_00626fa0 kPoints(*this);
    while (kPoints.size() > 1)
    {
        for (int i = 0; i < (int)kPoints.size() - 1; ++i)
        {
            if (iDerivative > 0)
            {
                Vec3_00626fa0& kPoint = kPoints[i];
                kPoint = kPoints[i + 1] - kPoint;
            }
            else
                kPoints[i] = kPoints[i] * (1.0f - fAlong) + kPoints[i + 1] * fAlong;
        }
        kPoints.pop_back();
        --iDerivative;
    }
    return kPoints[0];
}
