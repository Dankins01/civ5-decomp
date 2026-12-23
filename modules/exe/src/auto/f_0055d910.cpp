// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Starts a drag of the view: remembers the point under the cursor, if it lies inside the selection's rectangle, and
// works out the zoom that goes with the remembered point's height.
#include <math.h>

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
    // src: GUESS (confidence: low)
    Vec3_008e4a50(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
};
// src: GUESS (confidence: low)
class PointSet_008e4a50
{
public:
    // src: GUESS (confidence: low) [0x0084a9f0]
    void GetPoint(Vec3_008e4a50& out, int index) const;
};
// src: GUESS (confidence: low)
class SelectionView_0055c100
{
public:
    // src: GUESS (confidence: low) [0x0055c100]
    int Contains(const Vec3_008e4a50* pPoint) const;
};
// src: GUESS (confidence: low)
struct Event_0055d910
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Vec3_008e4a50 m_kPos;
};
// src: GUESS (confidence: low)
class HandlerSet_0055f7f0
{
public:
    // src: GUESS (confidence: low) [0x0055d910]
    void OnEvent_0055d910(int iArg);
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    char m_kPoints[0xd8];
    // src: GUESS (confidence: low)
    Vec3_008e4a50 m_kGrabbed;
    // src: GUESS (confidence: low)
    int m_aie8[2];
    // src: GUESS (confidence: low)
    float m_fBaseHeight;
    // src: GUESS (confidence: low)
    int m_aif4[2];
    // src: GUESS (confidence: low)
    float m_fZoom;
    // src: GUESS (confidence: low)
    int m_i100;
    // src: GUESS (confidence: low)
    bool m_b104;
    // src: GUESS (confidence: low)
    unsigned char m_bMoved : 1;
};

// src: GUESS (confidence: low)
__forceinline Vec3_008e4a50 Project_0055d910(const Vec3_008e4a50& kPos, const Vec3_008e4a50& kDir)
{
    const float fScale = -1.0f / kDir.z;
    const float fX = kPos.x - (fScale * kDir.x) * kPos.z;
    const float fY = kPos.y - (fScale * kDir.y) * kPos.z;
    return Vec3_008e4a50(fX, fY, kPos.z);
}

void HandlerSet_0055f7f0::OnEvent_0055d910(int iArg)
{
    m_b104 = false;
    m_bMoved = 0;
    Vec3_008e4a50 kView;
    reinterpret_cast<const PointSet_008e4a50*>(m_kPoints)->GetPoint(kView, 2);
    const Event_0055d910* pEvent = (const Event_0055d910*)iArg;
    Vec3_008e4a50 kPoint = Project_0055d910(pEvent->m_kPos, kView);
    if (reinterpret_cast<const SelectionView_0055c100*>(this)->Contains(&kPoint))
        m_kGrabbed = kPoint;
    m_fZoom = logf(m_kGrabbed.z / m_fBaseHeight) * 6.6666665f;
}
