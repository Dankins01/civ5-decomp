// c5d-cflags: -/O2 -/Ob1 +/Od
// Frees a player and everything it owns, and clears the caller's pointer.

// src: GUESS (confidence: low)
struct List_0080ab70
{
    char m_pad00[0x84];
};

// src: GUESS (confidence: low)
struct Player_007f94b0
{
    List_0080ab70 m_kFirst;    // +0x00
    unsigned int m_uiBlock;    // +0x84, src: GUESS (confidence: low)
    int m_88;
    unsigned int m_uiState;    // +0x8c, src: GUESS (confidence: low)
    int m_90;
    List_0080ab70 m_kSecond;   // +0x94
};

// src: GUESS (confidence: low) [0x0080b6a0]
void Stop_0080b6a0(Player_007f94b0* pPlayer, int iMode);
// src: GUESS (confidence: low) [0x00809dd0]
void FreeBlockAt_00809dd0(unsigned int* p);
// src: GUESS (confidence: low) [0x0080ab70]
void ClearList_0080ab70(List_0080ab70* pList);
// src: GUESS (confidence: low) [0x008098c0]
void FreeBlock_008098c0(unsigned int uiBlock);
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* p);

// src: GUESS (confidence: low) [0x007f94b0]
void DestroyPlayer_007f94b0(Player_007f94b0** ppPlayer)
{
    Stop_0080b6a0(*ppPlayer, 0);
    FreeBlockAt_00809dd0(&(*ppPlayer)->m_uiState);
    ClearList_0080ab70(&(*ppPlayer)->m_kFirst);
    ClearList_0080ab70(&(*ppPlayer)->m_kSecond);
    if ((*ppPlayer)->m_uiBlock != 0)
        FreeBlock_008098c0((*ppPlayer)->m_uiBlock);
    PoolFree_00809e50((char*)*ppPlayer);
    *ppPlayer = 0;
}
