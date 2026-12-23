// c5d-cflags: -/GL -/EHsc
// Constructor of a class with a list of large blocks, two FireWorks vectors and 16 points.
#include <list>

// src: GUESS (confidence: low)
struct Block_005e2120
{
    // src: GUESS (confidence: low)
    char m_acData[0x400d0];
};

// A FireWorks vector, empty.
// src: GUESS (confidence: low)
struct Array_005e2120
{
    // src: GUESS (confidence: low)
    Array_005e2120()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }

    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
struct Vec3_005e2120
{
    // src: GUESS (confidence: low)
    Vec3_005e2120() : x(0.0f), y(0.0f), z(0.0f) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
class Object_005e2120
{
public:
    // src: GUESS (confidence: low) [0x005e2120]
    Object_005e2120();

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    std::list<Block_005e2120> m_kBlocks;
    // src: GUESS (confidence: low)
    int m_ai10[0x80];
    // src: GUESS (confidence: low)
    Array_005e2120 m_kFirst;
    // src: GUESS (confidence: low)
    Array_005e2120 m_kSecond;
    // src: GUESS (confidence: low)
    int m_ai228[20];
    // src: GUESS (confidence: low)
    Vec3_005e2120 m_akPoints[16];
};

Object_005e2120::Object_005e2120()
{
}
