// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Whether two sizes and a margin together go past the control's limit, when it has one and it is
// switched on.
// src: GUESS (confidence: low)
struct Metrics_006b99c0
{
    // src: GUESS (confidence: low)
    char m_pad00[0x20];
    // src: GUESS (confidence: low)
    float m_fMargin;
};

// src: GUESS (confidence: low)
class Control_006b99c0
{
public:
    // src: GUESS (confidence: low) [0x006b99c0]
    bool IsPastLimit(unsigned int uiFirst, const Metrics_006b99c0* pMetrics, unsigned int uiSecond) const;

    // src: GUESS (confidence: low)
    char m_pad000[0x16c];
    // src: GUESS (confidence: low)
    short m_sLimit;
    // src: GUESS (confidence: low)
    bool m_bLimited;
};

bool Control_006b99c0::IsPastLimit(unsigned int uiFirst, const Metrics_006b99c0* pMetrics, unsigned int uiSecond) const
{
    short sLimit = m_sLimit;
    if (sLimit > 0 && m_bLimited)
    {
        float fSum = (float)uiFirst + (float)uiSecond;
        fSum += pMetrics->m_fMargin;
        int iSum = (int)fSum;
        return iSum > sLimit ? true : false;
    }
    return false;
}
