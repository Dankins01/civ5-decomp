// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_005e55a0(void* pBlock);

// src: GUESS (confidence: low)
class Textures_005e55a0 {
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void DeleteTask(int iTask);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_005e55a0* g_pkTextures_005e55a0;
// src: GUESS (confidence: low)
class Pool_005e55a0 {
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Free(int iTexture);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_005e55a0 g_kPool_005e55a0;
// src: GUESS (confidence: low)
class Entry_005e55a0 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_005e55a0();
    void operator delete(void* pBlock) { FStringFree_005e55a0(pBlock); }
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_005e55a0 {
public:
    void Close();
private:
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iTask;  // src: GUESS (confidence: low)
    Entry_005e55a0* m_pkEntry;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
    int m_ai1C[2];  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005e55a0]
void Target_005e55a0::Close()
{
    if (m_iTask)
        g_pkTextures_005e55a0->DeleteTask(m_iTask);
    m_iTask = 0;
    g_kPool_005e55a0.Free(m_iTexture);
    m_iTexture = 0;
    g_pkTextures_005e55a0->Release(m_iHandle);
    m_iHandle = 0;
    delete m_pkEntry;
    m_pkEntry = 0;
}
