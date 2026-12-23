// c5d-cflags: -/EHsc +/GS-
// Asks for a path to a target, with a random pick among the choices, when pathing is on.
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045e080]
void FireFreeAligned(void* pBlock);

// A small vector that keeps its first elements in itself.
// src: GUESS (confidence: low)
template <int N>
struct InlineArray_0059a2e0
{
    // src: GUESS (confidence: low)
    ~InlineArray_0059a2e0()
    {
        if (m_pData != m_aBuffer)
            FireFreeAligned(m_pData);
    }
    int* m_pData;     // src: GUESS (confidence: low)
    int m_iSize;      // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_aBuffer[N];  // src: GUESS (confidence: low)
    int m_iReserved;
};

// src: GUESS (confidence: low)
struct Point3_0059a370
{
    int m_iX, m_iY, m_iZ;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct PathRequest_0059a370
{
    // src: GUESS (confidence: low) [0x0059bb20]
    PathRequest_0059a370(const Point3_0059a370& kTarget, int iTag);
    char m_pad00[0x20];
    InlineArray_0059a2e0<4> m_kSmall;  // +0x20, src: GUESS (confidence: low)
    InlineArray_0059a2e0<8> m_kLarge;  // +0x40, src: GUESS (confidence: low)
    unsigned int m_uiChoice;           // +0x70, src: GUESS (confidence: low)
    Point3_0059a370 m_kTarget;         // +0x74, src: GUESS (confidence: low)
    int m_iTag;                        // +0x80, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Mover_0059a370
{
public:
    // src: GUESS (confidence: low) [0x0059a2e0]
    void RequestMove(int iUnused, Point3_0059a370 kTarget, bool bFar);
    // src: GUESS (confidence: low) [0x0059a1d0]
    void Request(const PathRequest_0059a370& kRequest);
    char m_pad000[0x9c];
    unsigned int m_uiChoices;  // +0x9c, src: GUESS (confidence: low)
    char m_pad0a0[0x9c];
    bool m_bEnabled;           // +0x13c, src: GUESS (confidence: low)
};

void Mover_0059a370::RequestMove(int, Point3_0059a370 kTarget, bool bFar)
{
    if (m_bEnabled)
    {
        PathRequest_0059a370 kRequest(kTarget, bFar ? 3 : 1);
        const unsigned int uiChoices = m_uiChoices;
        kRequest.m_uiChoice = rand() % uiChoices;
        Request(kRequest);
    }
}
