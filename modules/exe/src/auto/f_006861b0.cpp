// c5d-cflags: -/EHsc -/GL
// A block for a text of the given size from the pool with the smallest blocks that are large enough, or none when the size
// is above 16 KB.

// src: GUESS (confidence: low)
class PoolObject_00b21c74
{
public:
    // src: GUESS (confidence: low) [0x00684d80]
    static PoolObject_00b21c74* Acquire();
};
// src: GUESS (confidence: low)
class PoolObject_00b21c90
{
public:
    // src: GUESS (confidence: low) [0x00684dd0]
    static PoolObject_00b21c90* Acquire();
};
// src: GUESS (confidence: low)
class PoolObject_00b21cac
{
public:
    // src: GUESS (confidence: low) [0x00684e20]
    static PoolObject_00b21cac* Acquire();
};
// src: GUESS (confidence: low)
class PoolObject_00b21cc8
{
public:
    // src: GUESS (confidence: low) [0x00684e80]
    static PoolObject_00b21cc8* Acquire();
};
// src: GUESS (confidence: low)
class PoolObject_00b21ce4
{
public:
    // src: GUESS (confidence: low) [0x00684ee0]
    static PoolObject_00b21ce4* Acquire();
};
// src: GUESS (confidence: low)
class PoolObject_00b21d00
{
public:
    // src: GUESS (confidence: low) [0x00684f40]
    static PoolObject_00b21d00* Acquire();
};
// src: GUESS (confidence: low)
class PoolObject_00b21d1c
{
public:
    // src: GUESS (confidence: low) [0x00684fa0]
    static PoolObject_00b21d1c* Acquire();
};
// src: GUESS (confidence: low)
class PoolObject_00b21d38
{
public:
    // src: GUESS (confidence: low) [0x00685000]
    static PoolObject_00b21d38* Acquire();
};
// src: GUESS (confidence: low)
class PoolObject_00b21d54
{
public:
    // src: GUESS (confidence: low) [0x00685060]
    static PoolObject_00b21d54* Acquire();
};
// src: GUESS (confidence: low)
class PoolObject_00b21d70
{
public:
    // src: GUESS (confidence: low) [0x006850c0]
    static PoolObject_00b21d70* Acquire();
};

// src: GUESS (confidence: low) [0x006861b0]
void* __stdcall AcquireText_006861b0(unsigned int uiSize)
{
    void* pBlock = 0;
    if (uiSize <= 0x20)
        pBlock = PoolObject_00b21c74::Acquire();
    else if (uiSize <= 0x40)
        pBlock = PoolObject_00b21c90::Acquire();
    else if (uiSize <= 0x80)
        pBlock = PoolObject_00b21cac::Acquire();
    else if (uiSize <= 0x100)
        pBlock = PoolObject_00b21cc8::Acquire();
    else if (uiSize <= 0x200)
        pBlock = PoolObject_00b21ce4::Acquire();
    else if (uiSize <= 0x400)
        pBlock = PoolObject_00b21d00::Acquire();
    else if (uiSize <= 0x800)
        pBlock = PoolObject_00b21d1c::Acquire();
    else if (uiSize <= 0x1000)
        pBlock = PoolObject_00b21d38::Acquire();
    else if (uiSize <= 0x2000)
        pBlock = PoolObject_00b21d54::Acquire();
    else if (uiSize <= 0x4000)
        pBlock = PoolObject_00b21d70::Acquire();
    return pBlock;
}
