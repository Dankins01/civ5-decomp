// Computes the highest, lowest and average of the collected samples.

// src: GUESS (confidence: medium)
struct SampleStats_007bedb0
{
    // src: GUESS (confidence: medium)
    int m_iMax;                         // +0x00
    // src: GUESS (confidence: medium)
    int m_iMin;                         // +0x04
    // src: GUESS (confidence: medium)
    int m_iAverage;                     // +0x08
    // src: GUESS (confidence: medium)
    int m_aiSamples[201];               // +0x0c
    // src: GUESS (confidence: medium)
    int m_iNumSamples;                  // +0x330

    // src: GUESS (confidence: medium) [0x007bedb0]
    void Update();
};

void SampleStats_007bedb0::Update()
{
    int iSum = 0;
    if (m_iNumSamples > 0)
    {
        m_iMin = 10000;
        m_iMax = 0;  // src: GUESS (confidence: low)
        for (int i = m_iNumSamples; i != 0;)
        {
            --i;
            int iSample = m_aiSamples[i];
            if (iSample < m_iMin)
                m_iMin = iSample;
            if (iSample > m_iMax)
                m_iMax = iSample;
            iSum += iSample;
        }
        iSum /= m_iNumSamples;
    }
    m_iAverage = iSum;
}
