// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Constructor: clears the state and makes the part from the arguments.
// src: GUESS (confidence: low)
struct Part_005047c0
{
    // src: GUESS (confidence: low) [0x0084b2d0]
    Part_005047c0(int iA, int iB, int iC);

    int m_aiData[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Point_005047c0
{
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;

    Point_005047c0() : m_fX(0.0f), m_fY(0.0f) {}
};

// src: GUESS (confidence: low)
struct Object_005047c0
{
    char m_pad000[0x204];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Point_005047c0 m_kPos;
    // src: GUESS (confidence: low)
    int m_i20c;
    // src: GUESS (confidence: low)
    int m_i210;
    int m_i214;  // src: GUESS (confidence: low)
    int m_i218;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fScale;
    int m_i220;  // src: GUESS (confidence: low)
    int m_i224;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Part_005047c0 m_kPart;

    // src: GUESS (confidence: low) [0x005047c0]
    Object_005047c0(int iA, int iB, int iC);
};

Object_005047c0::Object_005047c0(int iA, int iB, int iC)
    : m_kPos(), m_i20c(0), m_i210(0), m_fScale(1.0f), m_kPart(iA, iB, iC)
{
}
