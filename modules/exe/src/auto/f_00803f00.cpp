// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2
// Prepares every animation of a player for a time: those that wait start when their time has come.
// src: GUESS (confidence: low)
struct Link_00803f00
{
    // src: GUESS (confidence: low)
    Link_00803f00* m_pkNext;
    // src: GUESS (confidence: low)
    char m_ac004[0x12c];
    // src: GUESS (confidence: low)
    struct Animation_00803f00* m_pkAnimation;
};
// src: GUESS (confidence: low)
struct Animation_00803f00
{
    // src: GUESS (confidence: low)
    char m_ac000[0x100];
    // src: GUESS (confidence: low)
    int m_iFlags;
    // src: GUESS (confidence: low)
    char m_ac104[0x200];
    // src: GUESS (confidence: low)
    float m_fDelay;
};
// src: GUESS (confidence: low)
struct Animations_00803f00
{
    // src: GUESS (confidence: low)
    char m_ac000[0x124];
    // src: GUESS (confidence: low)
    Link_00803f00* m_pkFirst;
    // src: GUESS (confidence: low)
    int m_i128;
    // src: GUESS (confidence: low)
    Link_00803f00* m_pkCurrent;
};
// src: GUESS (confidence: low)
struct Player_007f9540
{
    // src: GUESS (confidence: low)
    Animations_00803f00* m_pkAnimations;
};
// src: GUESS (confidence: low) [0x00801360]
void Advance_00801360(Animation_00803f00* pkAnimation, float fTime);
// src: GUESS (confidence: low) [0x007fc470]
void Start_007fc470(Animation_00803f00* pkAnimation);

// src: GUESS (confidence: low) [0x00803f00]
void Prepare_00803f00(Player_007f9540* pPlayer, float fTime)
{
    pPlayer->m_pkAnimations->m_pkCurrent = pPlayer->m_pkAnimations->m_pkFirst;
    Animation_00803f00* pkAnimation;
    while ((pkAnimation = pPlayer->m_pkAnimations->m_pkCurrent ? pPlayer->m_pkAnimations->m_pkCurrent->m_pkAnimation : 0) != 0)
    {
        pPlayer->m_pkAnimations->m_pkCurrent = pPlayer->m_pkAnimations->m_pkCurrent->m_pkNext;
        if (!(pkAnimation->m_iFlags & 2))
            continue;
        if (pkAnimation->m_iFlags & 0x40)
        {
            pkAnimation->m_fDelay = pkAnimation->m_fDelay - fTime;
            if (pkAnimation->m_fDelay > 0.0)
                continue;
            pkAnimation->m_iFlags &= ~0x40;
            Start_007fc470(pkAnimation);
        }
        Advance_00801360(pkAnimation, fTime);
    }
}
