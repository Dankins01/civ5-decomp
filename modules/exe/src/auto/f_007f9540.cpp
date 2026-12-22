// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2
// Moves a player to a time, and prepares its blend first if it has one.

// src: GUESS (confidence: low)
struct Blend_007f9540
{
    int m_ai00[2];
    int m_iCount;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Player_007f9540
{
    char m_pad00[0x8c];
    Blend_007f9540* m_pBlend;  // +0x8c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00803f00]
void Prepare_00803f00(Player_007f9540* pPlayer, float fTime);
// src: GUESS (confidence: low) [0x008037c0]
void UpdateBlend_008037c0(Blend_007f9540* pBlend);
// src: GUESS (confidence: low) [0x00804390]
void SetTime_007f9540(Player_007f9540* pPlayer, float fTime);

// src: GUESS (confidence: low) [0x007f9540]
void MoveTo_007f9540(Player_007f9540* pPlayer, float fTime)
{
    Blend_007f9540* pBlend = pPlayer->m_pBlend;
    Prepare_00803f00(pPlayer, fTime);
    if (pBlend->m_iCount != 0)
        UpdateBlend_008037c0(pBlend);
    SetTime_007f9540(pPlayer, fTime);
}
