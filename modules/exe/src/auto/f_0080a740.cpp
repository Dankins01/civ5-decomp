// c5d-cflags: +/Od
extern "C" void free(void* pBlock);
// src: GUESS (confidence: low) [0x0080b5f0]
void Flush_0080a740();
// src: GUESS (confidence: low) [0x0080a970]
int FreePools_0080a740();
// src: GUESS (confidence: low) [0x00809600]
void Finish_0080a740();
// src: GUESS (confidence: low) [0x02c72cd8]
extern int g_iShared_0080a740;
// src: GUESS (confidence: low) [0x02c72cd0]
extern void* g_pBuffer_0080a740;
// src: GUESS (confidence: low) [0x02c72cdc]
extern void* g_pAllocator_0080a740;

// src: GUESS (confidence: low) [0x0080a740]
void Shutdown_0080a740()
{
    Flush_0080a740();
    FreePools_0080a740();
    Finish_0080a740();
    if (g_iShared_0080a740 == 0)
        free(g_pBuffer_0080a740);
    g_pBuffer_0080a740 = 0;
    g_pAllocator_0080a740 = 0;
}
