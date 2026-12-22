// c5d-cflags: -/GL
// Adds one timing sample to a rolling window of 200 (the stats of f_007bedb0.cpp). The sample is
// the given time minus a global start time; nothing is recorded while that is 0. Until the window
// has filled once, only the count goes up. After that the new sample replaces the oldest one, and
// the highest, lowest and average are worked out again when the replaced sample was the highest
// or lowest.

// src: GUESS (confidence: low)
extern int g_iSampleBase_02c63ddc;

// The layout of f_007bedb0.cpp, except that its sample array is declared with 201 entries there:
// here the last of them (+0x32c) is the index of the newest sample.
// src: GUESS (confidence: low)
struct SampleStats_007bedb0
{
    // src: GUESS (confidence: medium)
    int m_iMax;                         // +0x00
    // src: GUESS (confidence: medium)
    int m_iMin;                         // +0x04
    // src: GUESS (confidence: medium)
    int m_iAverage;                     // +0x08
    // src: GUESS (confidence: low)
    int m_aiSamples[200];               // +0x0c
    // src: GUESS (confidence: low)
    int m_iNewest;                      // +0x32c
    // src: GUESS (confidence: medium)
    int m_iNumSamples;                  // +0x330
    // src: GUESS (confidence: low)
    bool m_bActive;                     // +0x334

    // src: GUESS (confidence: medium) [0x007bedb0]
    void Update();
    // src: GUESS (confidence: low) [0x007bee00]
    void AddSample(int iTime);
};

void SampleStats_007bedb0::AddSample(int iTime)
{
    m_bActive = true;
    if (g_iSampleBase_02c63ddc == 0)
        return;
    int iSample = iTime - g_iSampleBase_02c63ddc;
    if (++m_iNewest >= 200)
        m_iNewest = 0;
    if (m_iNumSamples < 200)
    {
        ++m_iNumSamples;
        return;
    }
    int iOld = m_aiSamples[m_iNewest];
    m_aiSamples[m_iNewest] = iSample;
    bool bUpdate = false;
    if (iSample >= m_iMax)
        m_iMax = iSample;
    else if (iOld == m_iMax)
        bUpdate = true;
    if (iSample <= m_iMin)
        m_iMin = iSample;
    else if (iOld == m_iMin)
        bUpdate = true;
    if (bUpdate)
        Update();
}
