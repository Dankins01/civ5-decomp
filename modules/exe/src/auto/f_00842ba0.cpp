// c5d-cflags: -/EHsc -/GL
// Gets a new node for a tree from a pool of 16, as std::_Tree::_Buynode does: the three links are empty, the node is black
// and it isn't the head.
#include <new>
#include "FCriticalSection.h"

struct Section_00496090;
// src: GUESS (confidence: low) [0x0046fe80]
Section_00496090* GetSection_00496090();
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

    // The lock that all these allocators share is taken by both of these.
    // src: SDK
    __forceinline T* Pop()
    {
        Section_00496090* pLock = GetSection_00496090();
        ((FCriticalSection*)pLock)->Enter();
        if (m_pFreeStack == 0)
            CreatePool();
        void* pNode = m_pFreeStack;
        if (pNode != 0)
            m_pFreeStack = *(void**)pNode;
        ((FCriticalSection*)pLock)->Leave();
        return (T*)pNode;
    }
    // src: SDK
    __forceinline T* allocate()
    {
        Section_00496090* pLock = GetSection_00496090();
        ((FCriticalSection*)pLock)->Enter();
        T* pNode = Pop();
        ((FCriticalSection*)pLock)->Leave();
        return pNode;
    }
    // src: SDK
    void* m_pFreeStack;
};

// src: GUESS (confidence: low)
struct Node_00842a70
{
    // src: GUESS (confidence: low)
    Node_00842a70* m_pLeft;
    Node_00842a70* m_pParent;  // src: GUESS (confidence: low)
    Node_00842a70* m_pRight;   // src: GUESS (confidence: low)
    int m_ai0c[3];             // src: GUESS (confidence: low)
    char m_cColor;             // src: GUESS (confidence: low)
    char m_cIsNil;             // src: GUESS (confidence: low)
};

// Defined in f_00842a70.cpp.
// src: SDK [0x00842a70]
template <> void FSTLBlockAllocatorMT<Node_00842a70, 16, 0>::CreatePool();
// src: GUESS (confidence: low)
class Tree_00842ba0
{
public:
    // src: GUESS (confidence: low) [0x00842ba0]
    Node_00842a70* BuyNode();
private:
    int m_i00;                                          // src: GUESS (confidence: low)
    FSTLBlockAllocatorMT<Node_00842a70, 16, 0> m_kPool;  // src: GUESS (confidence: low)
};
Node_00842a70* Tree_00842ba0::BuyNode()
{
    Node_00842a70* pNode = m_kPool.allocate();
    if (pNode)
        pNode->m_pLeft = 0;
    new ((void*)&pNode->m_pParent) Node_00842a70*(0);
    new ((void*)&pNode->m_pRight) Node_00842a70*(0);
    pNode->m_cColor = 1;
    pNode->m_cIsNil = 0;
    return pNode;
}
