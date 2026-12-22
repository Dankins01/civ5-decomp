#include <math.h>

// Declared the same way in f_0055bad0.cpp.
// src: GUESS (confidence: low)
class Unk_0055bad0
{
public:
    // src: GUESS (confidence: low) [0x0055bad0]
    float GetFraction() const;
};

// src: GUESS (confidence: low)
class Fade_005d6370
{
public:
    // src: GUESS (confidence: low) [0x005d6370]
    float GetValue(const Unk_0055bad0* pRange) const;

private:
    float m_fFrom;          // src: GUESS (confidence: low)
    float m_fTo;            // src: GUESS (confidence: low)
    char m_pad08[0x1278];   // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

// The value between the two ends: linear with flag 16, curved without it.
float Fade_005d6370::GetValue(const Unk_0055bad0* pRange) const
{
    float fFraction = pRange->GetFraction();
    if (fFraction <= 0.0f)
        fFraction = 0.0f;
    if (m_uiFlags & 16)
        return m_fFrom + (m_fTo - m_fFrom) * fFraction;
    return m_fFrom + (m_fTo - m_fFrom) * powf(fFraction, 1.5f);
}
