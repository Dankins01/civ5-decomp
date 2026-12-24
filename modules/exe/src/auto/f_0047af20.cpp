// c5d-cflags: -/EHsc
// Takes memory from an XML document's pool. When the current block has no room left, gets a new one of at least 2 KB.
#include <new>

// A block of the pool's memory. The data comes right behind it.
// src: GUESS (confidence: low)
struct XmlPoolBlock_00479720
{
    // src: GUESS (confidence: low)
    XmlPoolBlock_00479720(XmlPoolBlock_00479720* pNext) : m_pNext(pNext), m_pData((char*)(this + 1)) {}

    XmlPoolBlock_00479720* m_pNext;  // src: GUESS (confidence: low)
    char* m_pData;                   // src: GUESS (confidence: low)
};

// The pool the tree's nodes and strings come from, with its first 1 KB built in.
// src: GUESS (confidence: low)
struct XmlPool_00479720
{
    // src: GUESS (confidence: low) [0x0047af20]
    void* Allocate(unsigned int uiSize);
    // Room for a string of the given size (0: as long as the source), filled from the source if there is one.
    // src: GUESS (confidence: low) [0x0047ae20]
    char* AllocateString(const char* szSource, unsigned int uiSize);

    XmlPoolBlock_00479720* m_pBlock;    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;          // src: GUESS (confidence: low)
    int m_aiStatic[0x102];              // src: GUESS (confidence: low)
    void* (*m_pfnAlloc)(unsigned int);  // src: GUESS (confidence: low)
    void (*m_pfnFree)(void*);           // src: GUESS (confidence: low)
};


// The first error of the XML code: what went wrong, where, and that there was one.
// src: GUESS (confidence: low) [0x06027834]
extern const char* g_szXmlError_06027834;
// src: GUESS (confidence: low) [0x06027838]
extern const char* g_szXmlWhere_06027838;
// src: GUESS (confidence: low) [0x06027830]
extern bool g_bXmlError_06027830;

void* XmlPool_00479720::Allocate(unsigned int uiSize)
{
    if (m_pBlock->m_pData - (char*)(m_pBlock + 1) + uiSize > m_uiCapacity)
    {
        m_uiCapacity = uiSize <= 0x800 ? 0x800 : uiSize;
        void* pMemory;
        if (m_pfnAlloc != 0)
            pMemory = m_pfnAlloc(m_uiCapacity + sizeof(XmlPoolBlock_00479720));
        else
        {
            pMemory = operator new(m_uiCapacity + sizeof(XmlPoolBlock_00479720));
            if (pMemory == 0)
            {
                if (g_szXmlError_06027834 == 0)
                    g_szXmlError_06027834 = "out of memory";
                if (g_szXmlWhere_06027838 == 0)
                    g_szXmlWhere_06027838 = 0;
                g_bXmlError_06027830 = true;
                return 0;
            }
        }
        m_pBlock = new (pMemory) XmlPoolBlock_00479720(m_pBlock);
    }
    char* pResult = m_pBlock->m_pData;
    m_pBlock->m_pData += uiSize;
    return pResult;
}
