// Constructor: 32 zeroed points, a zeroed origin and defaults (no ids, limit 100, mode 2).

// src: GUESS (confidence: low)
struct Vector3_00617e30
{
    Vector3_00617e30() : x(0.0f), y(0.0f), z(0.0f) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct Scalar_00617e30
{
    Scalar_00617e30() : f(0.0f) {}
    // src: GUESS (confidence: low)
    float f;
};

// src: GUESS (confidence: low)
class Track_00617e30
{
public:
    // src: GUESS (confidence: low) [0x00617e30]
    Track_00617e30();

    // src: GUESS (confidence: low)
    Vector3_00617e30 m_akPoints[32];    // +0x0
    char m_pad180[0x80];
    // src: GUESS (confidence: low)
    Vector3_00617e30 m_kOrigin;         // +0x200
    // src: GUESS (confidence: low)
    int m_i20c;                         // +0x20c
    // src: GUESS (confidence: low)
    Scalar_00617e30 m_f210;             // +0x210
    // src: GUESS (confidence: low)
    int m_aiIds[4];                     // +0x214
    // src: GUESS (confidence: low)
    int m_iLimit;                       // +0x224
    // src: GUESS (confidence: low)
    int m_iMode;                        // +0x228
    // src: GUESS (confidence: low)
    int m_i22c;                         // +0x22c
    // src: GUESS (confidence: low)
    int m_i230;                         // +0x230
    // src: GUESS (confidence: low)
    int m_i234;                         // +0x234
};

Track_00617e30::Track_00617e30()
{
    m_i20c = 0;
    m_aiIds[0] = -1;
    m_aiIds[1] = -1;
    m_aiIds[2] = -1;
    m_aiIds[3] = -1;
    m_iLimit = 100;
    m_iMode = 2;
    m_i22c = 0;
    m_i230 = 0;
    m_i234 = -1;
}
