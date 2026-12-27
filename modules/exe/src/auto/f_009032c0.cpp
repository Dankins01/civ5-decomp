// Allocates memory that belongs to an arena: the arena keeps a list of its parts and frees them all at once.

// src: GUESS (confidence: low) [0x00915270]
void Report_00903b70(int iKind, int iModule, const char* szFile, int iLine, const char* szFormat, ...);
// src: EXE [0x00a02854]
extern const char g_szSize_009032c0[];
// src: EXE [0x00a02860]
extern const char g_szFormat_009032c0[];
// src: EXE [0x00a02870]
extern const char g_szFile_009032c0[];
// src: EXE [0x00a028a8]
extern const char g_szAllocFile_009032c0[];
// src: EXE [0x009fcd30]
extern const char g_szAlignment_009032c0[];
// src: EXE [0x009fcd40]
extern const char g_szAggregateFormat_009032c0[];
// src: EXE [0x009fcd50]
extern const char g_szAggregateFile_009032c0[];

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
// src: GUESS (confidence: medium) [0x008fbb30]
void* AllocateBlock_008fbb30(Block_008fbc80& kBlock, const char* szFile, int iLine);

// src: GUESS (confidence: low)
static __forceinline void InitBlock_009032c0(Block_008fbc80& kBlock)
{
    kBlock.m_iAlignment = 4;
    kBlock.m_iSize = 0;
    kBlock.m_iFixups = 0;
    kBlock.m_bClear = false;
}
// src: GUESS (confidence: low)
static __forceinline void SetAlignment_009032c0(Block_008fbc80& kBlock, int iAlignment)
{
    if (iAlignment != 0)
    {
        if (iAlignment <= 0)
            Report_00903b70(3, 48, g_szAggregateFile_009032c0, 53, g_szAggregateFormat_009032c0, g_szAlignment_009032c0);
        else
            kBlock.m_iAlignment = iAlignment;
    }
}

// src: GUESS (confidence: medium)
struct ArenaPart_009032c0
{
    void* m_pMemory;                 // src: GUESS (confidence: low)
    ArenaPart_009032c0* m_pkPrevious;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct Arena_009032c0
{
    int m_iAlignment;                // src: GUESS (confidence: medium)
    ArenaPart_009032c0* m_pkLast;    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x009032c0]
void* AllocateFromArena_009032c0(Arena_009032c0* pkArena, int iSize)
{
    if (iSize < 0)
    {
        Report_00903b70(3, 59, g_szFile_009032c0, 84, g_szFormat_009032c0, g_szSize_009032c0);
        return 0;
    }
    if (iSize == 0)
        return 0;

    void* pMemory = 0;
    ArenaPart_009032c0* pkPart;
    Block_008fbc80 kBlock;
    InitBlock_009032c0(kBlock);
    SetAlignment_009032c0(kBlock, pkArena->m_iAlignment);
    AddPart_008fbc80(kBlock, (void**)&pkPart, sizeof(ArenaPart_009032c0));
    AddPart_008fbc80(kBlock, &pMemory, iSize);
    if (AllocateBlock_008fbb30(kBlock, g_szAllocFile_009032c0, 100))
    {
        pkPart->m_pkPrevious = pkArena->m_pkLast;
        pkArena->m_pkLast = pkPart;
    }
    return pMemory;
}
