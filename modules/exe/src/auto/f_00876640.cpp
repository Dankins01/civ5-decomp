// src: GUESS (confidence: low)
struct Values_00876640
{
    int m_ai[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct ZeroValues_00876640 : public Values_00876640
{
    ZeroValues_00876640()
    {
        int i = 3;
        do
        {
            m_ai[i] = 0;
        } while (--i >= 0);
        m_ai[0] = 0;
    }
};

// src: GUESS (confidence: low)
struct State_00876640
{
    char m_pad00[0x90];           // src: GUESS (confidence: low)
    int m_iCurrent;               // src: GUESS (confidence: low)
    Values_00876640 m_kValues;    // src: GUESS (confidence: low)
    int m_iA4;                    // src: GUESS (confidence: low)
    int m_iA8;                    // src: GUESS (confidence: low)
    bool m_bAC;                   // src: GUESS (confidence: low)
    bool m_bAD;                   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00876640]
void ResetState_00876640(State_00876640* pState)
{
    pState->m_iCurrent = -1;
    pState->m_kValues = ZeroValues_00876640();
    pState->m_iA4 = 0;
    pState->m_iA8 = 0;
    pState->m_bAC = false;
    pState->m_bAD = false;
}
