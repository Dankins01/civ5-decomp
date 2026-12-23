// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_004f0e50(void* pBlock);

// src: GUESS (confidence: low)
struct Delegate_004f0e50 {
    Delegate_004f0e50(void* pObject, void (*pfnCall)())
    {
        m_pfnCall = pfnCall;
        m_pObject = pObject;
    }
    int m_iUnused;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    void (*m_pfnCall)();
};

// src: GUESS (confidence: low)
class Pool_004f0e50 {
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    void Free(int iItem);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern Pool_004f0e50 g_kFirst_004f0e50;
// src: GUESS (confidence: low) [0x02ea5140]
extern Pool_004f0e50 g_kSecond_004f0e50;
// src: GUESS (confidence: low)
class Entry_004f0e50 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_004f0e50();
    void operator delete(void* pBlock) { FStringFree_004f0e50(pBlock); }
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004ef6b0]
void OnFirst_004f0e50();
// src: GUESS (confidence: low) [0x004ef6c0]
void OnSecond_004f0e50();
// src: GUESS (confidence: low) [0x004f0c50]
void DetachFirst_004f0e50(const Delegate_004f0e50& kDelegate);
// src: GUESS (confidence: low) [0x004f0d50]
void DetachSecond_004f0e50(const Delegate_004f0e50& kDelegate);
// src: GUESS (confidence: low)
class Overlay_004f0e50 {
public:
    // src: GUESS (confidence: low) [0x004f0e50]
    ~Overlay_004f0e50();
private:
    int m_i00;  // src: GUESS (confidence: low)
    Entry_004f0e50* m_pkEntry;  // src: GUESS (confidence: low)
    int m_aiSecond[3];  // src: GUESS (confidence: low)
    int m_aiFirst[3];  // src: GUESS (confidence: low)
};
Overlay_004f0e50::~Overlay_004f0e50()
{
    DetachFirst_004f0e50(Delegate_004f0e50(this, &OnFirst_004f0e50));
    DetachSecond_004f0e50(Delegate_004f0e50(this, &OnSecond_004f0e50));
    delete m_pkEntry;
    for (int iItem = 3; iItem != 0;)
    {
        --iItem;
        g_kSecond_004f0e50.Free(m_aiSecond[iItem]);
        g_kFirst_004f0e50.Free(m_aiFirst[iItem]);
        m_aiSecond[iItem] = 0;
        m_aiFirst[iItem] = 0;
    }
}
