// src: GUESS (confidence: low)
class Base_004e38c0
{
public:
    // src: GUESS (confidence: low) [0x00561cf0]
    Base_004e38c0();
    int m_ai00[0x4fb];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bounds_004e38c0
{
    float m_fMinX;  // src: GUESS (confidence: low)
    float m_fMinY;  // src: GUESS (confidence: low)
    float m_fMaxX;  // src: GUESS (confidence: low)
    float m_fMaxY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004e38c0 : public Base_004e38c0
{
public:
    Object_004e38c0();
    int m_i13EC;  // src: GUESS (confidence: low)
    Bounds_004e38c0 m_kBounds;  // src: GUESS (confidence: low)
    int m_i1400;  // src: GUESS (confidence: low)
    int m_i1404;  // src: GUESS (confidence: low)
    int m_i1408;  // src: GUESS (confidence: low)
    int m_ai140C[0x74];  // src: GUESS (confidence: low)
    int m_i15DC;  // src: GUESS (confidence: low)
    int m_i15E0;  // src: GUESS (confidence: low)
    int m_i15E4;  // src: GUESS (confidence: low)
    int m_i15E8;  // src: GUESS (confidence: low)
    int m_i15EC;  // src: GUESS (confidence: low)
};
Object_004e38c0::Object_004e38c0()
    : m_i13EC(0), m_i1400(0), m_i1404(0), m_i1408(0), m_i15E0(0), m_i15E4(0), m_i15E8(0), m_i15EC(0)
{
    m_kBounds.m_fMaxX = -3.402823466e+38f;
    m_kBounds.m_fMaxY = -3.402823466e+38f;
    m_kBounds.m_fMinX = 3.402823466e+38f;
    m_kBounds.m_fMinY = 3.402823466e+38f;
    m_i15DC = 2;
}
