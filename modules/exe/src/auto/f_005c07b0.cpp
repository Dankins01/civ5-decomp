// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_005c07b0(void* pvBlock);
// src: GUESS (confidence: low)
struct Delegate_005c07b0 {
    Delegate_005c07b0(void* pvObject, void (*pfnCall)())
    {
        m_pfnCall = pfnCall;
        m_pvObject = pvObject;
    }
    int m_iUnused;  // src: GUESS (confidence: low)
    void* m_pvObject;  // src: GUESS (confidence: low)
    void (*m_pfnCall)();
};
// src: GUESS (confidence: low)
class Pool_005c07b0 {
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    void Free(int iItem);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern Pool_005c07b0 g_kFirst_005c07b0;
// src: GUESS (confidence: low) [0x02ef9700]
extern Pool_005c07b0 g_kSecond_005c07b0;
// src: GUESS (confidence: low)
class Textures_005c07b0 {
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int Release(unsigned int uiTexture);
    // src: GUESS (confidence: low) [0x008255b0]
    void DeleteTask(int iTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_005c07b0* g_pkTextures_005c07b0;
// src: GUESS (confidence: low)
class Entry_005c07b0 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_005c07b0();
    void operator delete(void* pvBlock) { FStringFree_005c07b0(pvBlock); }
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_005c07b0 {
    int m_ai00[9];  // src: GUESS (confidence: low)
    unsigned int m_uiTexture;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005b8470]
void OnFirst_005c07b0();
// src: GUESS (confidence: low) [0x005b86c0]
void OnSecond_005c07b0();
// src: GUESS (confidence: low) [0x0084d8c0]
void OnThird_005c07b0();
// src: GUESS (confidence: low) [0x005c0390]
void DetachFirst_005c07b0(const Delegate_005c07b0& kDelegate);
// src: GUESS (confidence: low) [0x005c0490]
void DetachSecond_005c07b0(const Delegate_005c07b0& kDelegate);
// src: GUESS (confidence: low) [0x005c0590]
void DetachThird_005c07b0(const Delegate_005c07b0& kDelegate);
// src: GUESS (confidence: low)
class Overlay_005c07b0 {
public:
    void Close();
private:
    int m_ai00[13];  // src: GUESS (confidence: low)
    Item_005c07b0* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    int m_ai3C[14];  // src: GUESS (confidence: low)
    int m_iTask;  // src: GUESS (confidence: low)
    Entry_005c07b0* m_pkEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005c07b0]
void Overlay_005c07b0::Close()
{
    for (unsigned int i = 0; i < m_uiItems; ++i)
    {
        Item_005c07b0& kItem = m_pkItems[i];
        g_kFirst_005c07b0.Free(kItem.m_iFirst);
        g_kSecond_005c07b0.Free(kItem.m_iSecond);
        g_pkTextures_005c07b0->Release(kItem.m_uiTexture);
    }
    g_pkTextures_005c07b0->DeleteTask(m_iTask);
    delete m_pkEntry;
    DetachFirst_005c07b0(Delegate_005c07b0(this, &OnFirst_005c07b0));
    DetachSecond_005c07b0(Delegate_005c07b0(this, &OnSecond_005c07b0));
    DetachThird_005c07b0(Delegate_005c07b0(this, &OnThird_005c07b0));
}
