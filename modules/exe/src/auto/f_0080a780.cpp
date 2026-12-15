// c5d-cflags: -/O2 -/Ob1 +/Od
// Part of the same unoptimized memory-pool code as f_00809bc0.cpp and f_00809960.cpp.
// If the pool exists, aligns the address just past the heap start's 4-byte header to the
// pool alignment and returns the second int of what is there; otherwise returns 0.

// src: GUESS (confidence: medium) [0x008a3590]
extern int __cdecl GetGlobal_008a3590();

// src: GUESS (confidence: low)
struct UnkGlobal_007f99a0;

// src: GUESS (confidence: low) [0x02c72cdc]
extern UnkGlobal_007f99a0* g_pUnk_007f99a0;
// src: GUESS (confidence: low) [0x02c72cbc]
extern int* g_2c72cbc;

// src: GUESS (confidence: low)
struct PoolBlock_0080a780
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    int m_04;
};

// src: GUESS (confidence: low) [0x0080a780]
int __cdecl GetFirstBlockValue_0080a780()
{
    int p;
    int align;
    PoolBlock_0080a780* block;

    align = GetGlobal_008a3590();
    if (g_pUnk_007f99a0 == 0)
        return 0;
    p = (int)g_2c72cbc + 4;
    p = (p + align - 1) & (align * -1);
    block = (PoolBlock_0080a780*)p;
    return block->m_04;
}
