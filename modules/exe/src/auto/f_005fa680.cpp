// c5d-cflags: -/EHsc -/GL
// Tells whether a point is inside a polygon, by counting the edges to its right.

// src: GUESS (confidence: low)
struct Vec2_005fa680
{
    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
template <class T> __forceinline const T& Min_005fa680(const T& kA, const T& kB) { return kA > kB ? kB : kA; }
// src: GUESS (confidence: low)
template <class T> __forceinline const T& Max_005fa680(const T& kA, const T& kB) { return kA > kB ? kA : kB; }

// src: GUESS (confidence: low) [0x005fa680]
bool IsInside_005fa680(const Vec2_005fa680* pFirst, const Vec2_005fa680* pEnd, const Vec2_005fa680& kPoint)
{
    if (pFirst == pEnd)
        return false;
    int iCrossed = 0;
    const Vec2_005fa680* pLast = pEnd - 1;
    if (pFirst == pLast)
        return false;
    --pLast;
    if (pFirst == pLast)
        return false;
    ++pLast;
    Vec2_005fa680 kFrom = *pLast;
    for (const Vec2_005fa680* pAt = pFirst; pAt != pEnd; ++pAt)
    {
        Vec2_005fa680 kTo = *pAt;
        if (kPoint.m_fY > (kTo.m_fY > kFrom.m_fY ? kFrom.m_fY : kTo.m_fY))
        {
            if ((kFrom.m_fY > kTo.m_fY ? kFrom.m_fY : kTo.m_fY) >= kPoint.m_fY)
            {
                if ((kFrom.m_fX > kTo.m_fX ? kFrom.m_fX : kTo.m_fX) >= kPoint.m_fX)
                {
                    if (kFrom.m_fY != kTo.m_fY)
                    {
                        if (kFrom.m_fX == kTo.m_fX
                            || (kPoint.m_fY - kFrom.m_fY) * (kTo.m_fX - kFrom.m_fX) / (kTo.m_fY - kFrom.m_fY) + kFrom.m_fX
                                   >= kPoint.m_fX)
                            ++iCrossed;
                    }
                }
            }
        }
        kFrom = *pAt;
    }
    return (iCrossed % 2) ? true : false;
}
