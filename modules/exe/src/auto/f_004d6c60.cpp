#include <intrin.h>

// src: GUESS (confidence: low)
struct PathBuf_004d6600 {
    wchar_t m_path[260];

    void Normalize();
};

// A reference count block: dispose frees the object, destroy frees the block.
// src: GUESS (confidence: low)
struct RefCount_004d6c60 {
    // src: GUESS (confidence: low)
    virtual void Dispose() = 0;
    // src: GUESS (confidence: low)
    virtual void Destroy() = 0;

    int m_pad4;
    // src: GUESS (confidence: low)
    long m_lUses;   // +0x8
    // src: GUESS (confidence: low)
    long m_lWeak;   // +0xc

    void Release()
    {
        if (_InterlockedDecrement(&m_lUses) == 0)
        {
            Dispose();
            if (_InterlockedDecrement(&m_lWeak) == 0)
                Destroy();
        }
    }
};

// src: GUESS (confidence: low)
struct SharedRef_004d6c60 {
    // src: GUESS (confidence: low)
    void* m_p;
    // src: GUESS (confidence: low)
    RefCount_004d6c60* m_pCount;

    void Reset()
    {
        if (m_pCount)
            m_pCount->Release();
        m_pCount = 0;
        m_p = 0;
    }
};

// A path with two shared resources loaded from it.
// src: GUESS (confidence: low)
struct PathResource_004d6c60 : PathBuf_004d6600 {
    // src: GUESS (confidence: low) [0x004d6c60]
    void Clear();

    // src: GUESS (confidence: low)
    SharedRef_004d6c60 m_kFirst;    // +0x208
    // src: GUESS (confidence: low)
    SharedRef_004d6c60 m_kSecond;   // +0x210
};

void PathResource_004d6c60::Clear()
{
    m_kSecond.Reset();
    m_kFirst.Reset();
    Normalize();
}
