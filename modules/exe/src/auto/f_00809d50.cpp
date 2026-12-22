// c5d-cflags: +/Od
// Creates a pool of this many items in a block from the default heap (f_008095a0.cpp); otherwise
// as f_00809ce0.cpp. -1 when the heap has no block for it.
#include <string.h>

// src: GUESS (confidence: low)
struct PoolHeader_00809bc0;

// src: GUESS (confidence: low) [0x00809b50]
int PoolBlockSize_00809b50(int iCount, int iItemSize);
// src: GUESS (confidence: medium) [0x008a35a0]
void* AllocBlock_008a35a0(unsigned int size, int unused1, int unused2, unsigned int* heap);
// src: GUESS (confidence: low) [0x00809bc0]
int __cdecl InitPool_00809bc0(PoolHeader_00809bc0** out, int unused, int count, int itemSize, char* mem);

// The default heap, as declared in f_008095a0.cpp.
// src: GUESS (confidence: low) [0x02c72cbc]
extern int* g_2c72cbc;

// src: GUESS (confidence: low) [0x00809d50]
int CreatePool_00809d50(PoolHeader_00809bc0** ppOut, int iUnused, int iCount, int iItemSize)
{
    int iSize = PoolBlockSize_00809b50(iCount, iItemSize);
    char* pMem = (char*)AllocBlock_008a35a0(iSize, 0, 0, (unsigned int*)g_2c72cbc);
    if (pMem == 0)
        return -1;
    memset(pMem, 0, iSize);
    InitPool_00809bc0(ppOut, iUnused, iCount, iItemSize, pMem);
    return 0;
}
