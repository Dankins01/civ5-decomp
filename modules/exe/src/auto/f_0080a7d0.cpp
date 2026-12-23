// c5d-cflags: -/O2 -/Ob1 +/Od
// Makes a parser state current: keeps the pointer and copies its fields into the globals the parser
// works on, or clears them all without a state.

// src: GUESS (confidence: low)
struct State_0080a7d0
{
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_i18;
    int m_i1c;
    int m_i20;
    int m_i24;
    int m_i28;
    int m_i2c;
};

// src: GUESS (confidence: low)
extern State_0080a7d0* g_pState_02c72cdc;
// src: GUESS (confidence: low)
extern int g_i_02c72cbc;
// src: GUESS (confidence: low)
extern int g_i_02c72cd4;
// src: GUESS (confidence: low)
extern int g_i_02c72cd8;
// src: GUESS (confidence: low)
extern int g_i_02c72c90;
// src: GUESS (confidence: low)
extern int g_i_02c72c94;
// src: GUESS (confidence: low)
extern int g_i_02c72c98;
// src: GUESS (confidence: low)
extern int g_i_02c72c9c;
// src: GUESS (confidence: low)
extern int g_i_02c72cac;
// src: GUESS (confidence: low)
extern int g_i_02c72ca0;
// src: GUESS (confidence: low)
extern int g_i_02c72d00;
// src: GUESS (confidence: low)
extern int g_i_02c72d04;
// src: GUESS (confidence: low)
extern int g_i_02c72ca8;
// src: GUESS (confidence: low)
extern int g_i_02c72ca4;

// src: GUESS (confidence: low) [0x0080a7d0]
void SetState_0080a7d0(State_0080a7d0* pState)
{
    g_pState_02c72cdc = pState;
    if (pState)
    {
        g_i_02c72cbc = pState->m_i00;
        g_i_02c72cd4 = pState->m_i04;
        g_i_02c72cd8 = pState->m_i08;
        g_i_02c72c90 = pState->m_i0c;
        g_i_02c72c94 = pState->m_i10;
        g_i_02c72c9c = pState->m_i14;
        g_i_02c72cac = pState->m_i18;
        g_i_02c72ca0 = pState->m_i1c;
        g_i_02c72d00 = pState->m_i20;
        g_i_02c72d04 = pState->m_i24;
        g_i_02c72ca8 = pState->m_i28;
        g_i_02c72ca4 = pState->m_i2c;
    }
    else
    {
        g_i_02c72cbc = 0;
        g_i_02c72cd4 = 0;
        g_i_02c72cd8 = 0;
        g_i_02c72c90 = 0;
        g_i_02c72c94 = 0;
        g_i_02c72c98 = 0;
        g_i_02c72c9c = 0;
        g_i_02c72cac = 0;
        g_i_02c72ca0 = 0;
        g_i_02c72d00 = 0;
        g_i_02c72d04 = 0;
        g_i_02c72ca8 = 0;
        g_i_02c72ca4 = 0;
    }
}
