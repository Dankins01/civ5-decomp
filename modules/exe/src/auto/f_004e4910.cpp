// c5d-cflags: -/EHsc -/GL
// Destroys a model of a building with all of its parts, or an array of them.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Entry_004e4910
{
    // src: GUESS (confidence: low) [0x004e3330]
    void Release();
    char m_ac000[0x15c];
};
// src: GUESS (confidence: low)
class ModelBase_004e4910
{
public:
    // src: GUESS (confidence: low) [0x00851010]
    ~ModelBase_004e4910();
    char m_ac000[0x200];
};
// src: GUESS (confidence: low)
class __declspec(align(16)) Object_004e4910 : public ModelBase_004e4910
{
public:
    // src: GUESS (confidence: low)
    ~Object_004e4910() { Clear(); }
    // src: GUESS (confidence: low) [0x004e3860]
    void Clear();
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
    // src: GUESS (confidence: low)
    static void operator delete[](void* pBlock) { FStringFree(pBlock); }
    Entry_004e4910 m_akEntries[8];   // +0x200, src: GUESS (confidence: low)
    unsigned int m_uiEntries;       // +0xce0, src: GUESS (confidence: low)
    char m_acce4[0x10];
    int m_icf4;                     // +0xcf4, src: GUESS (confidence: low)
    char m_accf8[0x18];
};

inline void Object_004e4910::Clear()
{
    for (unsigned int i = 0; i < m_uiEntries; ++i)
        m_akEntries[i].Release();
    m_uiEntries = 0;
    m_icf4 = 0;
}
// src: GUESS (confidence: low)
void Delete_004e4910(Object_004e4910* p)
{
    delete[] p;
}
