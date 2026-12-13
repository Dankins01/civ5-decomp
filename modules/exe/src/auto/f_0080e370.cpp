// c5d-cflags: +/Od
#include <string.h>

// src: GUESS (confidence: low)
struct PoolEntry_0080e370
{
    char m_data[0x68];
};

// src: GUESS (confidence: low) [0x0080b780]
void __cdecl PoolCallback_0080b780();

// src: GUESS (confidence: low)
struct Pool_0080e370
{
    char m_pad000[0x310];
    int m_arg;
    int m_count;
    PoolEntry_0080e370* m_entries;
    void (__cdecl* m_callback)();
};

// Lays out a pool header with its entries right after it.
// src: GUESS (confidence: low) [0x0080e370]
void InitPool_0080e370(Pool_0080e370* pool, int arg)
{
    int count = 1;
    char* p = (char*)pool;
    pool = (Pool_0080e370*)p;
    p = p + 0x320;
    pool->m_entries = (PoolEntry_0080e370*)p;
    pool->m_arg = arg;
    pool->m_count = count;
    pool->m_callback = PoolCallback_0080b780;
    memset(pool->m_entries, 0, count * sizeof(PoolEntry_0080e370));
}
