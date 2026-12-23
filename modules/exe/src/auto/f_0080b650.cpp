// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2

// src: GUESS (confidence: low)
struct Unk_0080b300;

// src: GUESS (confidence: low)
struct State_0080b650
{
    char m_pad00[8];
    int m_iPlaying;  // +0x08, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Player_0080b650
{
    char m_pad00[0x8c];
    State_0080b650* m_pState;  // +0x8c, src: GUESS (confidence: low)
    int m_90;
};

// src: GUESS (confidence: high) [0x0080b300]
void CallFn_0080b300(Unk_0080b300* p);
// src: GUESS (confidence: low) [0x00804390]
void SetTime_00804390(Player_0080b650* pPlayer, float fTime);

// src: GUESS (confidence: low) [0x0080b650]
void Seek_0080b650(Player_0080b650* pPlayer, float fTime)
{
    int iLast = pPlayer->m_90;
    State_0080b650* kState = pPlayer->m_pState;
    if (kState->m_iPlaying != 0)
        CallFn_0080b300((Unk_0080b300*)pPlayer->m_pState);
    SetTime_00804390(pPlayer, fTime);
}
