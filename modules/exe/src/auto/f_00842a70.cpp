// c5d-cflags: -/EHsc -/GL
// FireWorks FSTLBlockAllocatorMT::CreatePool for 0x1c-byte nodes, 16 to a pool, pool type 0:
// gets one aligned block for all of them (never freed) and pushes each node onto the free
// stack. The node type is a stand-in of the right size.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FSTLBlockAllocatorMT.h's own name, passed by the allocation for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' pooled STL allocator (FSTLBlockAllocatorMT.h); only the pool code is here.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTLBlockAllocatorMT
{
public:
    // Each node is at least big enough to hold the free-stack link.
    // src: SDK
    size_t GetBlockSize() const
    {
        const size_t uSize = sizeof(T);
        return uSize < sizeof(void*) ? sizeof(void*) : uSize;
    }

    // One block for every node (the nodes live as long as the program); each is pushed onto
    // the free stack in turn.
    // src: SDK
    void CreatePool()
    {
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        char* pNext = (char*)FireMallocAligned(GetBlockSize() * uBlockCountT, uAlign, g_szFile_00a16e20, 263,
                                               pool_type, 0);
        if (pNext != 0)
        {
            for (unsigned int uNode = 0; uNode < uBlockCountT; ++uNode)
            {
                Push(pNext);
                pNext += GetBlockSize();
            }
        }
    }

    // Links a node in at the top of the free stack.
    // src: SDK
    void Push(void* pNode)
    {
        *(void**)pNode = m_pFreeStack;
        m_pFreeStack = pNode;
    }

    // src: SDK
    void* m_pFreeStack;
};

// src: GUESS (confidence: low)
struct Node_00842a70
{
    // src: GUESS (confidence: low)
    int m_ai[7];
};

// src: SDK [0x00842a70]
template void FSTLBlockAllocatorMT<Node_00842a70, 16, 0>::CreatePool();
