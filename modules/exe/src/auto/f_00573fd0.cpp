// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Adds the positions of a run of vertices to a list of points.

// src: GUESS (confidence: low)
struct Vector3_00573fd0
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_00573fd0(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_00573fd0& operator=(const Vector3_00573fd0& k)
    {
        m_fX = k.m_fX;
        m_fY = k.m_fY;
        m_fZ = k.m_fZ;
        return *this;
    }
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vertex_00573fd0
{
    Vector3_00573fd0 m_kPosition;  // src: GUESS (confidence: low)
    float m_af[9];                 // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PointList_00573fd0
{
public:
    // src: GUESS (confidence: low) [0x00573160]
    void Append(const Vector3_00573fd0& kValue, unsigned int uiCount);
    Vector3_00573fd0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00573fd0]
void __stdcall AddPositions_00573fd0(int iUnused, const Vertex_00573fd0* pVertices, unsigned int uiCount,
                                     PointList_00573fd0& kPoints)
{
    unsigned int uiFirst = kPoints.m_uiSize;
    kPoints.Append(Vector3_00573fd0(0.0f, 0.0f, 0.0f), uiCount);
    Vector3_00573fd0* pPoint = kPoints.m_pData + uiFirst;
    Vector3_00573fd0* pEnd = pPoint + uiCount;
    const float* pfSource = &pVertices->m_kPosition.m_fX;
    for (; pPoint != pEnd; ++pPoint, pfSource += 12)
    {
        pPoint->m_fX = pfSource[0];
        pPoint->m_fY = pfSource[1];
        pPoint->m_fZ = pfSource[2];
    }
}
