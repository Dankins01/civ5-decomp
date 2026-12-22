// Declared as in f_007bedb0.cpp.
// src: GUESS (confidence: medium)
struct SampleStats_007bedb0
{
    int m_iMin;             // src: GUESS (confidence: medium)
    int m_iMax;             // src: GUESS (confidence: medium)
    int m_iAverage;         // src: GUESS (confidence: medium)
    int m_aiSamples[201];   // src: GUESS (confidence: medium)
    int m_iNumSamples;      // src: GUESS (confidence: medium)

    // src: GUESS (confidence: medium) [0x007bedb0]
    void Update();
    // src: GUESS (confidence: low) [0x007c27b0]
    int GetAverage();
};

// Works out the average again and returns it.
int SampleStats_007bedb0::GetAverage()
{
    Update();
    return m_iAverage;
}
