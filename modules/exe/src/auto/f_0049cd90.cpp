// c5d-cflags: -/EHsc -/GL
// Sets up a network object: its base part, an empty set and its state.
#include <set>

// src: GUESS (confidence: low)
class Base_0049cd90
{
public:
    // src: GUESS (confidence: low) [0x0049ccf0]
    Base_0049cd90(int iKind);
    // src: GUESS (confidence: low)
    virtual ~Base_0049cd90();
    char m_ac04[0x74];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0049cd90 : public Base_0049cd90
{
public:
    // src: GUESS (confidence: low) [0x0049cd90]
    Object_0049cd90(int iKind);
    // src: GUESS (confidence: low)
    virtual ~Object_0049cd90();
    bool m_b78;                // src: GUESS (confidence: low)
    int m_i7c;                 // src: GUESS (confidence: low)
    int m_ai80[4];             // src: GUESS (confidence: low)
    bool m_b90;                // src: GUESS (confidence: low)
    bool m_b91;                // src: GUESS (confidence: low)
    bool m_b92;                // src: GUESS (confidence: low)
    int m_ai94[5];             // src: GUESS (confidence: low)
    std::set<int> m_kItems;    // +0xa8  src: GUESS (confidence: low)
};

Object_0049cd90::Object_0049cd90(int iKind) : Base_0049cd90(iKind)
{
    m_b91 = false;
    m_b90 = false;
    m_b92 = false;
    m_ai94[0] = 0;
    m_ai94[1] = 0;
    m_ai94[2] = 0;
    m_ai94[3] = 0;
    m_ai94[4] = 0;
    m_ai80[0] = 0;
    m_ai80[1] = 0;
    m_ai80[2] = 0;
    m_ai80[3] = 0;
    m_b78 = false;
    m_i7c = 0;
}
