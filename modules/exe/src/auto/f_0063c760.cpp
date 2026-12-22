// c5d-cflags: -/EHsc -/GL
// Adds a point to the end of a path, a std::vector: in place when there is room, else through the vector's insert.

// src: GUESS (confidence: low)
struct Vec3_0063c760
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0063c760(const Vec3_0063c760& kOther) : x(kOther.x), y(kOther.y), z(kOther.z) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_0063c760
{
    Vec3_0063c760 m_kPosition;  // src: GUESS (confidence: low)
    int m_iValue;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Construct_0063c760(Point_0063c760* pWhere, const Point_0063c760& kPoint)
{
    if (pWhere)
    {
        pWhere->m_kPosition.x = kPoint.m_kPosition.x;
        pWhere->m_kPosition.y = kPoint.m_kPosition.y;
        pWhere->m_kPosition.z = kPoint.m_kPosition.z;
        pWhere->m_iValue = kPoint.m_iValue;
    }
}
// src: GUESS (confidence: low)
class Path_0063c760
{
public:
    // src: GUESS (confidence: low) [0x0063c760]
    void push_back(const Point_0063c760& kPoint);
    // src: GUESS (confidence: low) [0x0063b890]
    void Insert(Point_0063c760* pWhere, unsigned int uiCount, const Point_0063c760& kPoint);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pLast - m_pFirst; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int capacity() const { return m_pFirst == 0 ? 0 : m_pEnd - m_pFirst; }
    int m_00;
    Point_0063c760* m_pFirst;  // src: GUESS (confidence: low)
    Point_0063c760* m_pLast;   // src: GUESS (confidence: low)
    Point_0063c760* m_pEnd;    // src: GUESS (confidence: low)
};

void Path_0063c760::push_back(const Point_0063c760& kPoint)
{
    if (size() < capacity())
    {
        Point_0063c760* pLast = m_pLast;
        Construct_0063c760(pLast, kPoint);
        m_pLast = pLast + 1;
    }
    else
        Insert(m_pLast, 1, kPoint);
}
