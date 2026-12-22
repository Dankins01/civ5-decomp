// Constructor of a timed effect: a cleared position, two empty words, unit scale and the four values it's given.

// src: GUESS (confidence: low)
struct Vector3_0059e430
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_0059e430(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Pair_0059e430
{
    // src: GUESS (confidence: low)
    __forceinline Pair_0059e430(short a, short b) : m_a(a), m_b(b) {}
    short m_a;  // src: GUESS (confidence: low)
    short m_b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0059e430
{
public:
    // src: GUESS (confidence: low) [0x0059e430]
    Object_0059e430(int iA, int iB, int iC, int iD);
    Vector3_0059e430 m_kPos;  // src: GUESS (confidence: low)
    char m_pad0c[0x40];
    Pair_0059e430 m_k4c;      // src: GUESS (confidence: low)
    float m_fScale;           // +0x50, src: GUESS (confidence: low)
    int m_iA;                 // src: GUESS (confidence: low)
    int m_iB;                 // src: GUESS (confidence: low)
    int m_iC;                 // src: GUESS (confidence: low)
    int m_iD;                 // src: GUESS (confidence: low)
    float m_fTime;            // +0x64, src: GUESS (confidence: low)
    bool m_b68;               // src: GUESS (confidence: low)
    bool m_b69;               // src: GUESS (confidence: low)
};

Object_0059e430::Object_0059e430(int iA, int iB, int iC, int iD)
    : m_kPos(0.0f, 0.0f, 0.0f), m_k4c(0, 0), m_fScale(1.0f), m_iA(iA), m_iB(iB), m_iC(iC), m_iD(iD),
      m_fTime(0.0f), m_b68(false), m_b69(true)
{
}
