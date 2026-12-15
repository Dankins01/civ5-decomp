// Empties both point lists and puts the rest of the state back to its defaults.
#include <vector>

// src: GUESS (confidence: low) [0x00a1bc50]
extern float g_float_009f72f4;

// src: GUESS (confidence: low)
struct Point3_0087ed30
{
    float m_fX;
    float m_fY;
    float m_fZ;
};

// src: GUESS (confidence: low)
class PathState_0087ed30
{
public:
    // src: GUESS (confidence: low) [0x0087ed30]
    void Reset();

    // src: GUESS (confidence: low)
    std::vector<Point3_0087ed30> m_aPointsA;    // +0x00
    // src: GUESS (confidence: low)
    std::vector<Point3_0087ed30> m_aPointsB;    // +0x10
    char m_pad20[8];
    // src: GUESS (confidence: low)
    float m_fScaleX;                            // +0x28
    // src: GUESS (confidence: low)
    float m_fScaleY;                            // +0x2c
    // src: GUESS (confidence: low)
    bool m_bFlagA : 1;                  // +0x30
    // src: GUESS (confidence: low)
    bool m_bFlagB : 1;
    // src: GUESS (confidence: low)
    bool m_bFlagC : 1;
    // src: GUESS (confidence: low)
    float m_fTime;                              // +0x34
    // src: GUESS (confidence: low)
    float m_fValueA;                            // +0x38
    // src: GUESS (confidence: low)
    float m_fValueB;                            // +0x3c
    // src: GUESS (confidence: low)
    float m_fValueC;                            // +0x40
    char m_pad44[0x40];
    // src: GUESS (confidence: low)
    int m_iCount;                               // +0x84
};

void PathState_0087ed30::Reset()
{
    m_aPointsA.clear();
    m_aPointsB.clear();
    m_bFlagA = 0;
    m_bFlagB = 0;
    m_bFlagC = 0;
    m_fTime = -1.0f;
    m_fScaleX = g_float_009f72f4;
    m_fValueB = 0.0f;
    m_fScaleY = g_float_009f72f4;
    m_fValueA = 0.0f;
    m_fValueC = 0.0f;
    m_iCount = 0;
}
