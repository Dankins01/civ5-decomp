// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00651d60(void* pBlock);
// src: GUESS (confidence: low)
class Pool_00651d60 {
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    void Free(int iHandle);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern Pool_00651d60 g_kFirst_00651d60;
// src: GUESS (confidence: low) [0x02ea5140]
extern Pool_00651d60 g_kSecond_00651d60;
// src: GUESS (confidence: low)
class Textures_00651d60 {
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int Release(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00651d60* g_pkTextures_00651d60;
// src: GUESS (confidence: low)
class Entry_00651d60 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_00651d60();
    static void operator delete(void* pBlock) { FStringFree_00651d60(pBlock); }
};
// src: GUESS (confidence: low)
class Object_00651d60 {
public:
    // src: GUESS (confidence: low) [0x00651d60]
    ~Object_00651d60();
private:
    Entry_00651d60* m_pkEntry;  // src: GUESS (confidence: low)
    unsigned int m_uiTexture;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_ai14[5];  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
};

Object_00651d60::~Object_00651d60()
{
    m_i28 = 0;
    if (m_iFirst)
        g_kFirst_00651d60.Free(m_iFirst);
    if (m_iSecond)
        g_kSecond_00651d60.Free(m_iSecond);
    if (m_uiTexture)
        g_pkTextures_00651d60->Release(m_uiTexture);
    delete m_pkEntry;
}
