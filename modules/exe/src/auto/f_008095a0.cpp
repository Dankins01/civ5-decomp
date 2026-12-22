// c5d-cflags: +/Od
// Sets up a memory pool in the given block: the pool's first word gets the usable size (the
// block size less 8, with the top bit clear) and the last word gets the end marker 0x40000000.

// The pool block's first word.
// src: GUESS (confidence: low) [0x02c72cbc]
extern int* g_2c72cbc;

// src: GUESS (confidence: low) [0x008095a0]
int PoolInit_008095a0(char* pBlock, int iSize)
{
    int* piEnd = 0;
    g_2c72cbc = (int*)pBlock;
    *g_2c72cbc = iSize - 8;
    *g_2c72cbc = *g_2c72cbc & 0x7fffffff;
    piEnd = (int*)((char*)g_2c72cbc + iSize - 4);
    *piEnd = 0x40000000;
    return 0;
}
