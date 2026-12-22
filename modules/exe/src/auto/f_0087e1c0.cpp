// A node's effective alpha: its own value times its parent's effective alpha, clamped to [0, 1].

// src: GUESS (confidence: low) [0x009f72f4]
extern float g_float_009f72f4;

// src: GUESS (confidence: low)
class AlphaNode_0087e1c0
{
public:
    // src: GUESS (confidence: low) [0x0087e1c0]
    float GetEffectiveAlpha() const;

    // src: GUESS (confidence: low)
    float m_fAlpha;                   // +0x00
    char m_pad04[0x14 - 0x04];
    // src: GUESS (confidence: low)
    AlphaNode_0087e1c0* m_pParent;    // +0x14
};

float AlphaNode_0087e1c0::GetEffectiveAlpha() const
{
    float fAlpha = m_fAlpha;
    if (m_pParent)
        fAlpha *= m_pParent->GetEffectiveAlpha();
    if (fAlpha < 0.0f)
        fAlpha = 0.0f;
    else if (fAlpha > g_float_009f72f4)
        fAlpha = g_float_009f72f4;
    return fAlpha;
}