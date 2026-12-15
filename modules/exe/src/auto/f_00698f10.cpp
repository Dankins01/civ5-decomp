// Classifies how another rectangle relates to this one.

// src: GUESS (confidence: low)
struct Rect_00698f10
{
    // 2: this contains kOther; 3: kOther contains this; 1: they overlap; 0: apart.
    // src: GUESS (confidence: low) [0x00698f10]
    int Classify(const Rect_00698f10& kOther) const;

    // src: GUESS (confidence: low)
    float m_fMinX;
    // src: GUESS (confidence: low)
    float m_fMinY;
    // src: GUESS (confidence: low)
    float m_fMaxX;
    // src: GUESS (confidence: low)
    float m_fMaxY;
};

int Rect_00698f10::Classify(const Rect_00698f10& kOther) const
{
    if (m_fMinX <= kOther.m_fMinX && m_fMinY <= kOther.m_fMinY && m_fMaxX >= kOther.m_fMaxX && m_fMaxY >= kOther.m_fMaxY)
        return 2;
    if (m_fMinX >= kOther.m_fMinX && m_fMinY >= kOther.m_fMinY && kOther.m_fMaxX >= m_fMaxX && kOther.m_fMaxY >= m_fMaxY)
        return 3;
    if (kOther.m_fMaxX >= m_fMinX && m_fMaxX >= kOther.m_fMinX && kOther.m_fMaxY >= m_fMinY && m_fMaxY >= kOther.m_fMinY)
        return 1;
    return 0;
}
