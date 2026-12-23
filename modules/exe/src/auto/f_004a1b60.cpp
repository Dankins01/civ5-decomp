// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
template <typename T>
// src: GUESS (confidence: low)
class Allocator_004a1b60 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Allocator_004a1b60<U> other; };
    Allocator_004a1b60() {}
    template <typename U> Allocator_004a1b60(const Allocator_004a1b60<U>&) {}
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(void* pvCallback);
// src: GUESS (confidence: low)
class CallbackA_004a1b60
{
public:
    ~CallbackA_004a1b60()
    {
        if (m_ucFlags & 1)
            SteamAPI_UnregisterCallback(this);
    }
    virtual void Run(void* pvParam);
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    int m_iCallback;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    void* m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CallbackB_004a1b60
{
public:
    ~CallbackB_004a1b60()
    {
        if (m_ucFlags & 1)
            SteamAPI_UnregisterCallback(this);
    }
    virtual void Run(void* pvParam);
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    int m_iCallback;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    void* m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CallbackC_004a1b60
{
public:
    ~CallbackC_004a1b60()
    {
        if (m_ucFlags & 1)
            SteamAPI_UnregisterCallback(this);
    }
    virtual void Run(void* pvParam);
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    int m_iCallback;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    void* m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004a1b60
{
public:
    ~Owner_004a1b60();
    CallbackA_004a1b60 m_kA;  // src: GUESS (confidence: low)
    CallbackB_004a1b60 m_kB;  // src: GUESS (confidence: low)
    CallbackC_004a1b60 m_kC;  // src: GUESS (confidence: low)
    std::vector<int, Allocator_004a1b60<int> > m_kFirst;  // src: GUESS (confidence: low)
    std::vector<int, Allocator_004a1b60<int> > m_kSecond;  // src: GUESS (confidence: low)
};
Owner_004a1b60::~Owner_004a1b60()
{
}
