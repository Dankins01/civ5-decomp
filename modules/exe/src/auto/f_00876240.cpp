// Resets a settings record: no id, both limits 100, zeroed values and 8 empty slots.

// src: GUESS (confidence: low)
extern "C" extern const float g_float_009f72f4;

// src: GUESS (confidence: low)
struct Slot_00876240
{
    // src: GUESS (confidence: low)
    int m_aiIds[8];                 // +0x00
    // src: GUESS (confidence: low)
    int m_aiValues[4];              // +0x20
};

// src: GUESS (confidence: low)
struct Settings_00876240
{
    // src: GUESS (confidence: low)
    int m_iId;                      // +0x00
    // src: GUESS (confidence: low)
    int m_iLimitA;                  // +0x04
    // src: GUESS (confidence: low)
    int m_iLimitB;                  // +0x08
    // src: GUESS (confidence: low)
    float m_fA;                     // +0x0c
    // src: GUESS (confidence: low)
    float m_fB;                     // +0x10
    // src: GUESS (confidence: low)
    int m_iCount;                   // +0x14
    // src: GUESS (confidence: low)
    float m_fScale;                 // +0x18
    // src: GUESS (confidence: low)
    Slot_00876240 m_aSlots[8];      // +0x1c
};

// src: GUESS (confidence: low) [0x00876240]
void ResetSettings_00876240(Settings_00876240* pSettings)
{
    pSettings->m_iId = -1;
    pSettings->m_iLimitA = 100;
    pSettings->m_iLimitB = 100;
    pSettings->m_fA = 0.0f;
    pSettings->m_fB = 0.0f;
    pSettings->m_iCount = 0;
    pSettings->m_fScale = g_float_009f72f4;
    for (int i = 0; i < 8; ++i)
    {
        for (int j = 0; j < 8; ++j)
            pSettings->m_aSlots[i].m_aiIds[j] = -1;
        pSettings->m_aSlots[i].m_aiValues[3] = 0;
        pSettings->m_aSlots[i].m_aiValues[2] = 0;
        pSettings->m_aSlots[i].m_aiValues[0] = 0;
        pSettings->m_aSlots[i].m_aiValues[1] = 0;
    }
}
