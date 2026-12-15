// c5d-cflags: -/GL
// Walks a closed outline of 2D points (each point paired with the one before it, the first with
// the last) and returns half the sum of x * (change in y): a signed area term.

// src: GUESS (confidence: low)
struct Point2_005fa610
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low) [0x005fa610]
float OutlineArea_005fa610(const Point2_005fa610* pBegin, const Point2_005fa610* pEnd)
{
    float fSum = 0.0f;
    const Point2_005fa610* pPrev = pEnd - 1;
    for (const Point2_005fa610* p = pBegin; p != pEnd; ++p)
    {
        Point2_005fa610 kA = *pPrev;
        Point2_005fa610 kB = *p;
        fSum += (kB.y - kA.y) * kA.x;
        pPrev = p;
    }
    return fSum * 0.5f;
}
