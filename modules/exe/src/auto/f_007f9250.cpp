// c5d-cflags: -/O2 -/Ob1 +/Od   (this part of the exe was built unoptimised)
// Frees the six blocks this part of the exe keeps in globals and clears the globals.
// src: GUESS (confidence: low) [0x008098c0]
void FreeBlock_008098c0(unsigned int p);
// src: GUESS (confidence: low) [0x00809dd0]
void FreeBlockAt_00809dd0(unsigned int* pHandle);

// src: GUESS (confidence: low) [0x02c72c90]
extern unsigned int g_uiBlock_02c72c90;
// src: GUESS (confidence: low) [0x02c72c94]
extern unsigned int g_uiBlock_02c72c94;
// src: GUESS (confidence: low) [0x02c72c98]
extern unsigned int g_uiBlock_02c72c98;
// src: GUESS (confidence: low) [0x02c72c9c]
extern unsigned int g_uiBlock_02c72c9c;
// src: GUESS (confidence: low) [0x02c72ca0]
extern unsigned int g_uiBlock_02c72ca0;
// src: GUESS (confidence: low) [0x02c72ca4]
extern unsigned int g_uiBlock_02c72ca4;

// src: GUESS (confidence: low) [0x007f9250]
void FreeBlocks_007f9250()
{
    if (g_uiBlock_02c72c9c != 0)
        FreeBlock_008098c0(g_uiBlock_02c72c9c);
    if (g_uiBlock_02c72ca0 != 0)
        FreeBlock_008098c0(g_uiBlock_02c72ca0);
    if (g_uiBlock_02c72c90 != 0)
        FreeBlockAt_00809dd0(&g_uiBlock_02c72c90);
    if (g_uiBlock_02c72c94 != 0)
        FreeBlockAt_00809dd0(&g_uiBlock_02c72c94);
    if (g_uiBlock_02c72c98 != 0)
        FreeBlockAt_00809dd0(&g_uiBlock_02c72c98);
    if (g_uiBlock_02c72ca4 != 0)
        FreeBlock_008098c0(g_uiBlock_02c72ca4);
    g_uiBlock_02c72c9c = 0;
    g_uiBlock_02c72ca0 = 0;
    g_uiBlock_02c72ca4 = 0;
}
