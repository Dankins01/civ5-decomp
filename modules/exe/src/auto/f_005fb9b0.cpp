#include <stdlib.h>

// src: GUESS (confidence: low)
#define MIN_005fb9b0(a, b) ((a) < (b) ? (a) : (b))

// A position in cube coordinates.
// src: GUESS (confidence: low)
struct CubeVector_005fb9b0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)

    CubeVector_005fb9b0(int iX, int iY, int iZ) : m_iX(iX), m_iY(iY), m_iZ(iZ) {}
    CubeVector_005fb9b0 operator-(const CubeVector_005fb9b0& kOther) const
    {
        return CubeVector_005fb9b0(m_iX - kOther.m_iX, m_iY - kOther.m_iY, m_iZ - kOther.m_iZ);
    }
    int Length() const
    {
        return MIN_005fb9b0(abs(m_iX) + abs(m_iY), MIN_005fb9b0(abs(m_iX) + abs(m_iZ), abs(m_iY) + abs(m_iZ)));
    }
    // src: GUESS (confidence: low) [0x005fb9b0]
    int GetDistance(const CubeVector_005fb9b0& kOther) const;
};

// Number of hex steps between two positions.
int CubeVector_005fb9b0::GetDistance(const CubeVector_005fb9b0& kOther) const
{
    CubeVector_005fb9b0 kDelta = *this - kOther;
    return kDelta.Length();
}
