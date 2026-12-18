// Appends a step (an id and 64 bytes of data) to the overlay's list of at most 256 steps.

// src: GUESS (confidence: low)
struct StepData_005c0b20
{
    // src: GUESS (confidence: low)
    int m_ai[16];
};

// src: GUESS (confidence: low)
struct Step_005c0b20
{
    // src: GUESS (confidence: low)
    unsigned short m_usId;
    // src: GUESS (confidence: low)
    StepData_005c0b20 m_kData;
};

// src: GUESS (confidence: low) [0x005c0b20]
struct PathSteps_005c0b20
{
    // src: GUESS (confidence: low) [0x005c0b20]
    void AddStep(unsigned short usId, const StepData_005c0b20* pData);

    // src: GUESS (confidence: low)
    char m_pad0000[0x1900];
    // src: GUESS (confidence: low)
    Step_005c0b20 m_akSteps[0x100];
    // src: GUESS (confidence: low)
    char m_pad5d00[0x184];
    // src: GUESS (confidence: low)
    unsigned int m_uiStepCount;
};

void PathSteps_005c0b20::AddStep(unsigned short usId, const StepData_005c0b20* pData)
{
    if (m_uiStepCount < 0x100)
    {
        Step_005c0b20& kStep = m_akSteps[m_uiStepCount];
        kStep.m_usId = usId;
        kStep.m_kData = *pData;
        unsigned int uiCount = m_uiStepCount + 1;
        if (uiCount >= 0x100)
            uiCount = 0x100;
        m_uiStepCount = uiCount;
    }
}
