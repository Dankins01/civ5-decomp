// c5d-cflags: +/Od
// Starts the particle library: takes the caller's memory or gets a block of its own of the size that all the pools
// need, then makes the pools and keeps what it needs to switch back to them later.
extern "C" void* __cdecl malloc(unsigned int uiSize);

// src: GUESS (confidence: low)
struct State_0080a510
{
    int* m_piPool;
    int m_iSize;
    int m_iShared;
    unsigned int m_uiBlock1;
    unsigned int m_uiBlock2;
    unsigned int m_uiBlock3;
    int m_i18;
    unsigned int m_uiBlock4;
    int m_i20;
    int m_i24;
    int m_i28;
    unsigned int m_uiBlock5;
};
// src: GUESS (confidence: low) [0x02c72cd8]
extern int g_iShared_0080a740;
// src: GUESS (confidence: low) [0x02c72cd4]
extern int g_i_02c72cd4;
// src: GUESS (confidence: low) [0x02c72cd0]
extern void* g_pBuffer_0080a740;
// src: GUESS (confidence: low) [0x00b2fce8]
extern int g_00c9ed28;
// src: GUESS (confidence: low) [0x00b2fcec]
extern int g_00c9ed2c;
// src: GUESS (confidence: low) [0x00b2fcf0]
extern int g_00c9ed30;
// src: GUESS (confidence: low) [0x00b2fcf4]
extern int g_00c9ed34;
// src: GUESS (confidence: low) [0x00b2fcf8]
extern int g_00c9ed38;
// src: GUESS (confidence: low) [0x00b2fcfc]
extern int g_00c9ed3c;
// src: GUESS (confidence: low) [0x00b2fd00]
extern int g_00c9ed40;
// src: GUESS (confidence: low) [0x00b2fd04]
extern int g_00c9ed44;
// src: GUESS (confidence: low) [0x02c72cc4]
extern int g_iCursorA_00809fd0;
// src: GUESS (confidence: low) [0x02c72cc8]
extern int g_iCursorB_00809fd0;
// src: GUESS (confidence: low) [0x02c72ccc]
extern int g_iCursorC_00809fd0;
// src: GUESS (confidence: low) [0x02c72cbc]
extern int* g_2c72cbc;
// src: GUESS (confidence: low) [0x02c72c90]
extern unsigned int g_uiBlock_02c72c90;
// src: GUESS (confidence: low) [0x02c72c94]
extern unsigned int g_uiBlock_02c72c94;
// src: GUESS (confidence: low) [0x02c72c9c]
extern unsigned int g_uiBlock_02c72c9c;
// src: GUESS (confidence: low) [0x02c72ca0]
extern unsigned int g_uiBlock_02c72ca0;
// src: GUESS (confidence: low) [0x02c72ca4]
extern unsigned int g_uiBlock_02c72ca4;
// src: GUESS (confidence: low) [0x02c72d00]
extern int g_i_02c72d00;
// src: GUESS (confidence: low) [0x02c72d04]
extern int g_i_02c72d04;
// src: GUESS (confidence: low) [0x02c72cdc]
extern void* g_pAllocator_007f9330;
// src: GUESS (confidence: low) [0x0080a120]
void CalcSizes_008a4080(int iA, int iB, int iC, int iD, int iE, int* piSize);
// src: GUESS (confidence: low) [0x00809fd0]
void SetCursor_00809fd0(int iA, int iB, int iC, float** ppfOut);
// src: GUESS (confidence: low) [0x0080a030]
void CalcPoolSize_0080a030(int iItems, int* piSize);
// src: GUESS (confidence: low) [0x008095a0]
int PoolInit_008095a0(char* pcBuffer, int iSize);
// src: GUESS (confidence: low) [0x00809630]
void* AllocBlock_008a35a0(unsigned int uiSize, int iFirst, int iSecond, unsigned int* puiPool);
// src: GUESS (confidence: low) [0x0080a900]
int CreatePools_0080a900(int iA, int iB);
// src: GUESS (confidence: low) [0x0080b5c0]
int GetError_0080b5c0(int iA, int iB, int iC);

// src: GUESS (confidence: low) [0x0080a510]
int Startup_0080a510(void* pBuffer, int iSize)
{
    State_0080a510* pState = 0;
    g_iShared_0080a740 = 0;
    if (pBuffer != 0)
    {
        g_iShared_0080a740 = 1;
        g_i_02c72cd4 = iSize;
    }
    if (pBuffer != 0)
        g_pBuffer_0080a740 = pBuffer;
    else
    {
        int iPart = 0;
        CalcSizes_008a4080(g_00c9ed28, g_00c9ed2c, g_00c9ed30, g_00c9ed38, g_00c9ed3c, &iPart);
        g_i_02c72cd4 += iPart;
        SetCursor_00809fd0(g_iCursorA_00809fd0, g_iCursorB_00809fd0, g_iCursorC_00809fd0, (float**)&iPart);
        g_i_02c72cd4 += iPart;
        CalcPoolSize_0080a030(g_00c9ed34, &iPart);
        g_i_02c72cd4 += iPart;
        g_pBuffer_0080a740 = malloc(g_i_02c72cd4);
    }
    if (g_pBuffer_0080a740 == 0)
        return -1;
    if (PoolInit_008095a0((char*)g_pBuffer_0080a740, g_i_02c72cd4) != 0)
        return -1;
    pState = (State_0080a510*)AllocBlock_008a35a0(sizeof(State_0080a510), 0, 0, (unsigned int*)g_2c72cbc);
    if (pState == 0)
        return -1;
    if (CreatePools_0080a900(g_00c9ed44, g_00c9ed40) != 0)
        return -1;
    if (GetError_0080b5c0(g_00c9ed28, g_00c9ed2c, g_00c9ed30) != 0)
        return -1;
    pState->m_piPool = g_2c72cbc;
    pState->m_iSize = g_i_02c72cd4;
    pState->m_iShared = g_iShared_0080a740;
    pState->m_uiBlock1 = g_uiBlock_02c72c90;
    pState->m_uiBlock2 = g_uiBlock_02c72c94;
    pState->m_uiBlock3 = g_uiBlock_02c72c9c;
    pState->m_i18 = 0;
    pState->m_uiBlock4 = g_uiBlock_02c72ca0;
    pState->m_i20 = g_i_02c72d00;
    pState->m_i24 = g_i_02c72d04;
    pState->m_i28 = 0;
    pState->m_uiBlock5 = g_uiBlock_02c72ca4;
    g_pAllocator_007f9330 = pState;
    return 0;
}
