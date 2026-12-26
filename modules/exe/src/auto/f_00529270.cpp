// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Rounds a path off: every corner gives way to two points, a quarter of the way in from either end of the piece.
// It runs from the back to the front, so the new points may be written over the old ones.

// src: GUESS (confidence: low)
struct Vec3_00529270
{
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
struct PathPoint_00529270
{
    __forceinline PathPoint_00529270() {}
    __forceinline PathPoint_00529270 operator*(float fScale) const
    {
        PathPoint_00529270 kOut;
        kOut.m_bFirst = m_bFirst;
        kOut.m_bSecond = m_bSecond;
        kOut.m_kPosition.x = m_kPosition.x * fScale;
        kOut.m_kPosition.y = m_kPosition.y * fScale;
        kOut.m_kPosition.z = m_kPosition.z * fScale;
        return kOut;
    }
    // The flags of a sum are those of its first point.
    __forceinline PathPoint_00529270 operator+(const PathPoint_00529270& kOther) const
    {
        PathPoint_00529270 kOut;
        kOut.m_bFirst = m_bFirst;
        kOut.m_bSecond = m_bSecond;
        kOut.m_kPosition.x = m_kPosition.x + kOther.m_kPosition.x;
        kOut.m_kPosition.y = m_kPosition.y + kOther.m_kPosition.y;
        kOut.m_kPosition.z = m_kPosition.z + kOther.m_kPosition.z;
        return kOut;
    }

    Vec3_00529270 m_kPosition;
    bool m_bFirst;   // +0x0c
    bool m_bSecond;  // +0x0d
};

// src: GUESS (confidence: low) [0x00529270]
void CutCorners_00529270(
    const PathPoint_00529270* pkBegin, const PathPoint_00529270* pkEnd, PathPoint_00529270* pkOut)
{
    const PathPoint_00529270* pkLast = --pkEnd;
    const PathPoint_00529270* pkBefore = --pkEnd;
    *--pkOut = *pkLast * 0.75f + *pkBefore * 0.25f;
    *--pkOut = *pkLast * 0.25f + *pkBefore * 0.75f;
    --pkLast;
    --pkBefore;
    while (pkBefore != pkBegin)
    {
        *--pkOut = *pkLast * 0.75f + *pkBefore * 0.25f;
        *--pkOut = *pkLast * 0.25f + *pkBefore * 0.75f;
        --pkBefore;
        --pkLast;
    }

    // The front pair may lie on the points it is made from: work both out before storing either.
    --pkOut;
    PathPoint_00529270 kFirst = *pkLast * 0.25f + *pkBefore * 0.75f;
    PathPoint_00529270 kSecond = *pkLast * 0.75f + *pkBefore * 0.25f;
    *pkOut = kSecond;
    *--pkOut = kFirst;
}
