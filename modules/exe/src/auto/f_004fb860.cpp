// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_004fb860(void* pBlock);

// src: GUESS (confidence: low)
struct Delegate_004fb860 {
    Delegate_004fb860(void* pObject, void (*pfnCall)())
    {
        m_pfnCall = pfnCall;
        m_pObject = pObject;
    }
    int m_iUnused;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    void (*m_pfnCall)();
};

// src: GUESS (confidence: low)
class Pool_004fb860 {
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    void Free(int iItem);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern Pool_004fb860 g_kFirst_004fb860;
// src: GUESS (confidence: low) [0x02ea5140]
extern Pool_004fb860 g_kSecond_004fb860;
// src: GUESS (confidence: low)
class Textures_004fb860 {
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int Release(unsigned int uiTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004fb860* g_pkTextures_004fb860;
// src: GUESS (confidence: low)
class Entry_004fb860 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_004fb860();
    void operator delete(void* pBlock) { FStringFree_004fb860(pBlock); }
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004fb100]
void OnFirst_004fb860();
// src: GUESS (confidence: low) [0x004faff0]
void OnSecond_004fb860();
// src: GUESS (confidence: low) [0x004fb700]
void DetachFirst_004fb860(const Delegate_004fb860& kDelegate);
// src: GUESS (confidence: low) [0x004dfba0]
void DetachSecond_004fb860(const Delegate_004fb860& kDelegate);
// src: GUESS (confidence: low)
class Overlay_004fb860 {
public:
    // src: GUESS (confidence: low) [0x004fb860]
    ~Overlay_004fb860();
private:
    Entry_004fb860* m_pkEntry;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiTexture;  // src: GUESS (confidence: low)
};
Overlay_004fb860::~Overlay_004fb860()
{
    if (m_iFirst)
        g_kFirst_004fb860.Free(m_iFirst);
    if (m_iSecond)
        g_kSecond_004fb860.Free(m_iSecond);
    if (m_uiTexture)
        g_pkTextures_004fb860->Release(m_uiTexture);
    delete m_pkEntry;
    DetachFirst_004fb860(Delegate_004fb860(this, &OnFirst_004fb860));
    DetachSecond_004fb860(Delegate_004fb860(this, &OnSecond_004fb860));
}
