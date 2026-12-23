// c5d-cflags: -/EHsc -/GL
#include "FStringA.h"
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pvBlock);
// src: GUESS (confidence: low)
struct Fixed_00783430 {
    Fixed_00783430() : m_uiSize(0), m_uiCapacity(32) { m_piData = m_aiData; }
    ~Fixed_00783430()
    {
        if (m_piData != m_aiData)
            FireFreeAligned(m_piData);
    }
    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    int m_aiData[32];  // src: GUESS (confidence: low)
    bool m_bResized;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Heap_00783430 {
public:
    // src: GUESS (confidence: low) [0x00481510]
    Heap_00783430(int iSize);
    // src: GUESS (confidence: low) [0x00481560]
    ~Heap_00783430();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00783430 {
public:
    // src: GUESS (confidence: low) [0x00873550]
    Base_00783430();
    // src: GUESS (confidence: low) [0x00873820]
    virtual ~Base_00783430();
    int m_ai04[4191];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Delegate_00783430 {
    Delegate_00783430(void* pvObject, void (*pfnCall)())
    {
        m_pfnCall = pfnCall;
        m_pvObject = pvObject;
    }
    int m_iUnused;  // src: GUESS (confidence: low)
    void* m_pvObject;  // src: GUESS (confidence: low)
    void (*m_pfnCall)();
};
// src: GUESS (confidence: low) [0x007829a0]
void OnMessage_00783430();
// src: GUESS (confidence: low) [0x007227d0]
void Attach_00783430(const Delegate_00783430& kDelegate);
// src: GUESS (confidence: low) [0x00710400]
void Detach_00783430(const Delegate_00783430& kDelegate);
// src: GUESS (confidence: low)
class Session_00783430 : public Base_00783430 {
public:
    Session_00783430();
    virtual ~Session_00783430();
private:
    Fixed_00783430 m_kValues;  // src: GUESS (confidence: low)
    int m_i4210;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;  // src: GUESS (confidence: low)
    int m_i4218;  // src: GUESS (confidence: low)
    int m_i421C;  // src: GUESS (confidence: low)
    Heap_00783430 m_kHeap;  // src: GUESS (confidence: low)
};
Session_00783430::~Session_00783430()
{
    Detach_00783430(Delegate_00783430(this, &OnMessage_00783430));
}
