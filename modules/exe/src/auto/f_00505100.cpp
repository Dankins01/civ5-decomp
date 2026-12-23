// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Constructor: clears the state of two layers and makes the part of each from the same three
// addresses.
// src: GUESS (confidence: low) [0x05df4818]
extern char g_acFirst_05df4818[];
// src: GUESS (confidence: low) [0x05df4898]
extern char g_acSecond_05df4898[];
// src: GUESS (confidence: low) [0x05df4918]
extern char g_acThird_05df4918[];

// src: GUESS (confidence: low)
struct Part_005047c0
{
    // src: GUESS (confidence: low) [0x0084b2d0]
    Part_005047c0(int iA, int iB, int iC);

    // src: GUESS (confidence: low)
    int m_aiData[3];
};

// src: GUESS (confidence: low)
struct Point_00505100
{
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;

    // src: GUESS (confidence: low)
    Point_00505100() : m_fX(0.0f), m_fY(0.0f) {}
};

// src: GUESS (confidence: low)
struct Number_00505100
{
    // src: GUESS (confidence: low)
    float m_f;

    // src: GUESS (confidence: low)
    Number_00505100() : m_f(0.0f) {}
};

// src: GUESS (confidence: low)
struct FirstLayer_00505100
{
    // src: GUESS (confidence: low)
    char m_pad000[0x204];
    // src: GUESS (confidence: low)
    Number_00505100 m_kDepth;
    // src: GUESS (confidence: low)
    int m_i208;
    // src: GUESS (confidence: low)
    int m_i20c;
    // src: GUESS (confidence: low)
    int m_i210;
    // src: GUESS (confidence: low)
    float m_fScale;
    // src: GUESS (confidence: low)
    Part_005047c0 m_kPart;

    // src: GUESS (confidence: low)
    FirstLayer_00505100(int iA, int iB, int iC) : m_kDepth(), m_i208(0), m_i20c(0), m_fScale(1.0f), m_kPart(iA, iB, iC) {}
};

// Laid out as the object in f_005047c0.cpp.
// src: GUESS (confidence: low)
struct SecondLayer_00505100
{
    // src: GUESS (confidence: low)
    char m_pad000[0x204];
    // src: GUESS (confidence: low)
    Point_00505100 m_kPos;
    // src: GUESS (confidence: low)
    int m_i20c;
    // src: GUESS (confidence: low)
    int m_i210;
    // src: GUESS (confidence: low)
    int m_i214;
    // src: GUESS (confidence: low)
    int m_i218;
    // src: GUESS (confidence: low)
    float m_fScale;
    // src: GUESS (confidence: low)
    int m_i220;
    // src: GUESS (confidence: low)
    int m_i224;
    // src: GUESS (confidence: low)
    Part_005047c0 m_kPart;

    // src: GUESS (confidence: low)
    SecondLayer_00505100(int iA, int iB, int iC) : m_kPos(), m_i20c(0), m_i210(0), m_fScale(1.0f), m_kPart(iA, iB, iC) {}
};

// src: GUESS (confidence: low)
struct Object_00505100
{
    // src: GUESS (confidence: low) [0x00505100]
    Object_00505100();

    // src: GUESS (confidence: low)
    FirstLayer_00505100 m_kFirst;
    // src: GUESS (confidence: low)
    SecondLayer_00505100 m_kSecond;
};

Object_00505100::Object_00505100()
    : m_kFirst((int)g_acFirst_05df4818, (int)g_acSecond_05df4898, (int)g_acThird_05df4918),
      m_kSecond((int)g_acFirst_05df4818, (int)g_acSecond_05df4898, (int)g_acThird_05df4918)
{
}
