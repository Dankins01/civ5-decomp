// Creates a mask with one weight for each bone; all of them start with the same weight.

// src: GUESS (confidence: low) [0x00915270]
void Report_00903b70(int iKind, int iModule, const char* szFile, int iLine, const char* szFormat, ...);
// src: EXE [0x00a0870c]
extern const char g_szBoneCount_009090d0[];
// src: EXE [0x00a0871c]
extern const char g_szFormat_009090d0[];
// src: EXE [0x00a0872c]
extern const char g_szFile_009090d0[];
// src: EXE [0x00a08764]
extern const char g_szAllocFile_009090d0[];

// src: GUESS (confidence: medium)
struct Fixup_008fbc80
{
    bool m_bAbsolute;      // src: GUESS (confidence: low)
    void** m_ppPointer;    // src: GUESS (confidence: medium)
    int m_iPointerOffset;  // src: GUESS (confidence: medium)
    int m_iOffset;         // src: GUESS (confidence: medium)
    int m_iCount;          // src: GUESS (confidence: medium)
    int m_iCountOffset;    // src: GUESS (confidence: medium)
    int m_i18;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Block_008fbc80
{
    int m_iAlignment;      // src: GUESS (confidence: medium)
    int m_iSize;           // src: GUESS (confidence: medium)
    int m_iFixups;         // src: GUESS (confidence: medium)
    bool m_bClear;         // src: GUESS (confidence: medium)
    Fixup_008fbc80 m_akFixups[64];  // src: GUESS (confidence: medium)
};


// src: GUESS (confidence: medium) [0x008fbc80]
int AddPart_008fbc80(Block_008fbc80& kBlock, void** ppPointer, int iSize);
// src: GUESS (confidence: medium) [0x008fbb90]
int AddArray_008fbb90(Block_008fbc80& kBlock, int iCountOffset, int iPointerOffset, int iCount, int iSize);
// src: GUESS (confidence: medium) [0x008fbb30]
void* AllocateBlock_008fbb30(Block_008fbc80& kBlock, const char* szFile, int iLine);

// src: GUESS (confidence: low)
static __forceinline void InitBlock_009090d0(Block_008fbc80& kBlock)
{
    kBlock.m_iAlignment = 4;
    kBlock.m_iSize = 0;
    kBlock.m_iFixups = 0;
    kBlock.m_bClear = false;
}

// src: GUESS (confidence: medium)
struct TrackMask_009090d0
{
    float m_fDefaultWeight;  // src: GUESS (confidence: medium)
    int m_iBones;            // src: GUESS (confidence: medium)
    float* m_pfWeights;      // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x009090d0]
TrackMask_009090d0* CreateTrackMask_009090d0(float fDefaultWeight, int iBones)
{
    if (iBones <= 0)
    {
        Report_00903b70(3, 40, g_szFile_009090d0, 76, g_szFormat_009090d0, g_szBoneCount_009090d0);
        return 0;
    }

    TrackMask_009090d0* pkMask;
    Block_008fbc80 kBlock;
    InitBlock_009090d0(kBlock);
    pkMask = 0;
    AddPart_008fbc80(kBlock, (void**)&pkMask, sizeof(TrackMask_009090d0));
    AddArray_008fbb90(kBlock, (int)&pkMask->m_iBones, (int)&pkMask->m_pfWeights, iBones, iBones * sizeof(float));
    if (AllocateBlock_008fbb30(kBlock, g_szAllocFile_009090d0, 83))
    {
        pkMask->m_fDefaultWeight = fDefaultWeight;
        for (int i = 0; i < iBones; ++i)
            pkMask->m_pfWeights[i] = pkMask->m_fDefaultWeight;
    }
    return pkMask;
}
