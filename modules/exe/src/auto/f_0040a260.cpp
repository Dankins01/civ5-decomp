// c5d-cflags: +/Oy-
// src: GUESS (confidence: low) [0x00414b30]
void __stdcall Destroy_0040a260(void* pBlock);
// src: GUESS (confidence: low) [0x00b42424]
extern void (*g_pfnFree_0040a260)(void* pBlock);

// src: GUESS (confidence: low) [0x0040a260]
int __stdcall Delete_0040a260(void* pBlock)
{
    Destroy_0040a260(pBlock);
    if (pBlock)
        g_pfnFree_0040a260(pBlock);
    return 0;
}
