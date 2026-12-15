// c5d-cflags: +/Od
// Tears down a context's data block through the host callbacks, then frees it.

// src: GUESS (confidence: low)
extern "C" void __cdecl free(void* p);
// src: GUESS (confidence: low) [0x02c72d18]
extern void (__cdecl* g_fn_0080b300)(int, int);
// src: GUESS (confidence: low) [0x02c72d1c]
extern void (__cdecl* g_freeHook_02de1e8c)(void*);
// src: GUESS (confidence: low) [0x02c72d28]
extern void* g_pfnHook7_02c72d28;

// src: GUESS (confidence: low)
typedef void (__cdecl* Hook7_0080b520)(int);

// src: GUESS (confidence: low)
struct Data_0080b520
{
    char m_pad00[8];
    // src: GUESS (confidence: low)
    int m_bClosing;                 // +0x08
    char m_pad0c[4];
    // src: GUESS (confidence: low)
    int m_iHandleA;                 // +0x10
    // src: GUESS (confidence: low)
    int m_iHandleB;                 // +0x14
    // src: GUESS (confidence: low)
    int m_iHandleC;                 // +0x18
};

// src: GUESS (confidence: low)
struct Context_0080b520
{
    char m_pad00[0x1c];
    // src: GUESS (confidence: low)
    Data_0080b520* m_pData;         // +0x1c
};

// src: GUESS (confidence: low) [0x0080b520]
void __cdecl ReleaseContext_0080b520(Context_0080b520* pContext)
{
    Data_0080b520* pData;
    if (!pContext->m_pData)
        return;
    pData = pContext->m_pData;
    pData->m_bClosing = 1;
    g_freeHook_02de1e8c((void*)pData->m_iHandleC);
    g_fn_0080b300(pData->m_iHandleA, -1);
    ((Hook7_0080b520)g_pfnHook7_02c72d28)(pData->m_iHandleA);
    ((Hook7_0080b520)g_pfnHook7_02c72d28)(pData->m_iHandleB);
    ((Hook7_0080b520)g_pfnHook7_02c72d28)(pData->m_iHandleC);
    free(pContext->m_pData);
    pContext->m_pData = 0;
}
