// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Point_0054da90 {
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Points_0054da90 {
public:
    void Add(const Point_0054da90& kPoint)
    {
        if (m_uiPoints == m_uiCapacity)
            Grow(m_uiCapacity);
        Point_0054da90* pkPoint = &m_pkPoints[m_uiPoints];
        if (pkPoint)
        {
            pkPoint->m_fX = kPoint.m_fX;
            pkPoint->m_fY = kPoint.m_fY;
        }
        ++m_uiPoints;
    }
private:
    // src: GUESS (confidence: low) [0x0054d4e0]
    void Grow(unsigned int uiSize);
    Point_0054da90* m_pkPoints;  // src: GUESS (confidence: low)
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vertex_0054da90 {
    Point_0054da90 m_kPoint;  // src: GUESS (confidence: low)
    int m_ai8[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Edge_0054da90 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iVertex;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mesh_0054da90 {
public:
    // src: GUESS (confidence: low) [0x0054da90]
    void GetOutline(int iFirst, int iEdge, Points_0054da90& kPoints) const;
private:
    // src: GUESS (confidence: low) [0x0054d2e0]
    int GetNextEdge(int iVertex, int iEdge) const;
    Vertex_0054da90* m_pkVertices;  // src: GUESS (confidence: low)
    int m_ai4[2];  // src: GUESS (confidence: low)
    Edge_0054da90* m_pkEdges;  // src: GUESS (confidence: low)
};

void Mesh_0054da90::GetOutline(int iFirst, int iEdge, Points_0054da90& kPoints) const
{
    int iVertex = iFirst;
    do
    {
        kPoints.Add(m_pkVertices[iVertex].m_kPoint);
        iVertex = m_pkEdges[iEdge].m_iVertex;
        iEdge = GetNextEdge(iVertex, iEdge);
    } while (iVertex != iFirst);
}
