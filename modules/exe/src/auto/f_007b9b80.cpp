// c5d-cflags: -/EHsc -/GL
// Destructor: deletes the layers of both lists and the loader, with its lock.

#include <windows.h>
#include <vector>

// src: GUESS (confidence: low)
class Layer_007b9b80
{
public:
    // src: GUESS (confidence: low)
    virtual ~Layer_007b9b80();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: LIB
template <> inline void std::allocator<Layer_007b9b80*>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
class Loader_007b9b80
{
public:
    // src: GUESS (confidence: low)
    virtual ~Loader_007b9b80();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void Close();
};
// src: GUESS (confidence: low)
class Manager_007b9ae0
{
public:
    // src: GUESS (confidence: low) [0x007b9b80]
    virtual ~Manager_007b9ae0();
private:
    char m_pad004[0x104];
    Loader_007b9b80* m_pLoader;            // +0x108, src: GUESS (confidence: low)
    int m_iMode;                          // +0x10c, src: GUESS (confidence: low)
    std::vector<Layer_007b9b80*> m_kFirst;   // +0x110, src: GUESS (confidence: low)
    std::vector<Layer_007b9b80*> m_kSecond;  // +0x120, src: GUESS (confidence: low)
    char m_pad130[0x3c];
    CRITICAL_SECTION m_kLock;             // +0x16c, src: GUESS (confidence: low)
};
Manager_007b9ae0::~Manager_007b9ae0()
{
    for (std::vector<Layer_007b9b80*>::iterator it = m_kFirst.begin(); it != m_kFirst.end(); ++it)
        delete *it;
    for (std::vector<Layer_007b9b80*>::iterator it = m_kSecond.begin(); it != m_kSecond.end(); ++it)
        delete *it;
    if (m_pLoader)
    {
        m_pLoader->Close();
        DeleteCriticalSection(&m_kLock);
        delete m_pLoader;
        m_pLoader = 0;
    }
}
