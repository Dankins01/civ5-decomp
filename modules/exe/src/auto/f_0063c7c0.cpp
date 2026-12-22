// c5d-cflags: -/GL -/EHsc
// Adds a point to an object's path, and starts the object moving if it is the first one.

// src: GUESS (confidence: low)
struct Vec3_0063c7c0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0063c7c0(const Vec3_0063c7c0& kOther) : x(kOther.x), y(kOther.y), z(kOther.z) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_0063c7c0
{
    // src: GUESS (confidence: low)
    __forceinline Point_0063c7c0(const Vec3_0063c7c0& kPosition, int iValue) : m_kPosition(kPosition), m_iValue(iValue) {}
    Vec3_0063c7c0 m_kPosition;  // src: GUESS (confidence: low)
    int m_iValue;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_0063c7c0
{
public:
    // src: GUESS (confidence: low) [0x0063c760]
    void push_back(const Point_0063c7c0& kPoint);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pEnd - m_pBegin; }
    int m_00;
    Point_0063c7c0* m_pBegin;  // src: GUESS (confidence: low)
    Point_0063c7c0* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0063c7c0
{
    char m_pad00[0xb4];
    Path_0063c7c0 m_kPath;  // +0xb4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mover_0063c7c0
{
public:
    // src: GUESS (confidence: low) [0x0063c7c0]
    void AddPoint(Object_0063c7c0* pObject, const Vec3_0063c7c0& kPosition, int iValue);
    // src: GUESS (confidence: low) [0x0063a660]
    void Start(Object_0063c7c0* pObject);
};

void Mover_0063c7c0::AddPoint(Object_0063c7c0* pObject, const Vec3_0063c7c0& kPosition, int iValue)
{
    pObject->m_kPath.push_back(Point_0063c7c0(kPosition, iValue));
    if (pObject->m_kPath.size() == 1)
        Start(pObject);
}
