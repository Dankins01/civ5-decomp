// Tests whether record B matches record A: B's "always" flag, then (if B is active) A's
// "always" flag, a shared id, a shared valid pair among the first three pairs of each, an
// equal fourth pair, or A's tag equalling iTag. A pair or id below zero means "none".

// The pair type at 0x00493070 (UnkPair_00684380 in include/Unk_00684380.h), declared here
// with the bool result its callers test.
// src: GUESS (confidence: low)
struct IdPair_004930e0
{
    // src: GUESS (confidence: low) [0x00493070]
    bool Equals(const IdPair_004930e0& other) const;

    int m_iFirst;
    int m_iSecond;

    bool IsValid() const { return m_iFirst >= 0; }
};

// src: GUESS (confidence: low)
struct MatchRecord_004930e0
{
    // src: GUESS (confidence: low)
    int m_iIdA;                     // +0x00
    // src: GUESS (confidence: low)
    int m_iIdB;                     // +0x04
    // src: GUESS (confidence: low)
    IdPair_004930e0 m_aPairs[3];    // +0x08
    // src: GUESS (confidence: low)
    IdPair_004930e0 m_kMainPair;    // +0x20
    // src: GUESS (confidence: low)
    int m_iTag;                     // +0x28
    char m_pad2c[4];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;         // +0x30: 1 active, 2 always matches

    bool IsActive() const { return (m_uiFlags & 1) != 0; }
    bool IsAlways() const { return ((m_uiFlags >> 1) & 1) != 0; }
};

// src: GUESS (confidence: low) [0x004930e0]
bool __stdcall RecordsMatch_004930e0(const MatchRecord_004930e0* pA, const MatchRecord_004930e0* pB, int iTag)
{
    if (pB->IsAlways())
        return true;
    if (pB->IsActive())
    {
        if (pA->IsAlways())
            return true;

        if (pA->m_iIdB >= 0 && ((pA->m_iIdB == pB->m_iIdB && pB->m_iIdB >= 0) || (pA->m_iIdB == pB->m_iIdA && pB->m_iIdA >= 0)))
            return true;
        if (pA->m_iIdA >= 0 && ((pA->m_iIdA == pB->m_iIdA && pB->m_iIdA >= 0) || (pA->m_iIdA == pB->m_iIdB && pB->m_iIdB >= 0)))
            return true;

        if (pA->m_aPairs[0].IsValid())
        {
            if (pB->m_aPairs[0].IsValid() && pA->m_aPairs[0].Equals(pB->m_aPairs[0]))
                return true;
            if (pB->m_aPairs[1].IsValid() && pA->m_aPairs[0].Equals(pB->m_aPairs[1]))
                return true;
            if (pB->m_aPairs[2].IsValid() && pA->m_aPairs[0].Equals(pB->m_aPairs[2]))
                return true;
        }
        if (pA->m_aPairs[1].IsValid())
        {
            if (pB->m_aPairs[0].IsValid() && pA->m_aPairs[1].Equals(pB->m_aPairs[0]))
                return true;
            if (pB->m_aPairs[1].IsValid() && pA->m_aPairs[1].Equals(pB->m_aPairs[1]))
                return true;
            if (pB->m_aPairs[2].IsValid() && pA->m_aPairs[1].Equals(pB->m_aPairs[2]))
                return true;
        }
        if (pA->m_aPairs[2].IsValid())
        {
            if (pB->m_aPairs[0].IsValid() && pA->m_aPairs[2].Equals(pB->m_aPairs[0]))
                return true;
            if (pB->m_aPairs[1].IsValid() && pA->m_aPairs[2].Equals(pB->m_aPairs[1]))
                return true;
            if (pB->m_aPairs[2].IsValid() && pA->m_aPairs[2].Equals(pB->m_aPairs[2]))
                return true;
        }

        if (pA->m_kMainPair.Equals(pB->m_kMainPair) && pA->m_kMainPair.IsValid() && pB->m_kMainPair.IsValid())
            return true;
        if (pA->m_iTag != 0 && pA->m_iTag == iTag)
            return true;
    }
    return false;
}
