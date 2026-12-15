// Constructor: empty path of up to 65 points plus a default radius and two zero vectors (the
// two end vectors are plain structs zeroed in the body).

// src: GUESS (confidence: low)
struct Vector3_00617da0
{
    Vector3_00617da0() : x(0.0f), y(0.0f), z(0.0f) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct Point3_00617da0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low) [0x00968758]
extern const float g_fDefaultRadius_00968758;

// src: GUESS (confidence: low)
class Path_00617da0
{
public:
    // src: GUESS (confidence: low) [0x00617da0]
    Path_00617da0();

    // src: GUESS (confidence: low)
    int m_iCount;                       // +0x0
    // src: GUESS (confidence: low)
    int m_iCurrent;                     // +0x4
    // src: GUESS (confidence: low)
    int m_i8;                           // +0x8
    // src: GUESS (confidence: low)
    int m_iC;                           // +0xc
    // src: GUESS (confidence: low)
    int m_i10;                          // +0x10
    // src: GUESS (confidence: low)
    Vector3_00617da0 m_akPoints[65];    // +0x14
    // src: GUESS (confidence: low)
    int m_i320;                         // +0x320
    // src: GUESS (confidence: low)
    float m_fRadius;                    // +0x324
    // src: GUESS (confidence: low)
    Point3_00617da0 m_kStart;           // +0x328
    // src: GUESS (confidence: low)
    Point3_00617da0 m_kEnd;             // +0x334
    // src: GUESS (confidence: low)
    int m_i340;                         // +0x340
    // src: GUESS (confidence: low)
    int m_bEnabled;                     // +0x344
};

Path_00617da0::Path_00617da0()
    : m_iCount(0)
    , m_iCurrent(-1)
    , m_i8(0)
    , m_iC(0)
    , m_i10(0)
    , m_i320(0)
    , m_i340(0)
{
    m_fRadius = g_fDefaultRadius_00968758;
    m_kStart.x = 0.0f;
    m_kStart.y = 0.0f;
    m_kStart.z = 0.0f;
    m_kEnd.x = 0.0f;
    m_kEnd.y = 0.0f;
    m_kEnd.z = 0.0f;
    m_bEnabled = 1;
}
