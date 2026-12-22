// src: GUESS (confidence: low) [0x0045dda0]
void* Allocate_00786110(unsigned int uiSize, const char* szFile, int iLine);
// src: GUESS (confidence: low) [0x00a1a768]
extern const char g_szFile_00786110[];

// src: GUESS (confidence: low)
struct Block_00786110 {
    Block_00786110* m_pkNext;  // src: GUESS (confidence: low)
    int m_ai4[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62f2c]
extern Block_00786110* g_pkFree_00786110;

// src: GUESS (confidence: low) [0x00786110]
void AddBlocks_00786110()
{
    Block_00786110* pkBlock = (Block_00786110*)Allocate_00786110(32 * sizeof(Block_00786110), g_szFile_00786110, 250);
    if (pkBlock)
    {
        for (int i = 0; i < 32; ++i)
        {
            pkBlock->m_pkNext = g_pkFree_00786110;
            g_pkFree_00786110 = pkBlock;
            ++pkBlock;
        }
    }
}
