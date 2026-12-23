// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Delegate_005eca50 {
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};
// src: GUESS (confidence: low) [0x005e9e80]
void Handle0_005eca50();
// src: GUESS (confidence: low) [0x005ec550]
void Attach0_005eca50(const Delegate_005eca50& kDelegate);
// src: GUESS (confidence: low) [0x005e9ea0]
void Handle1_005eca50();
// src: GUESS (confidence: low) [0x005ec650]
void Attach1_005eca50(const Delegate_005eca50& kDelegate);
// src: GUESS (confidence: low) [0x005e9ed0]
void Handle2_005eca50();
// src: GUESS (confidence: low) [0x005ec750]
void Attach2_005eca50(const Delegate_005eca50& kDelegate);
// src: GUESS (confidence: low) [0x005e9f40]
void Handle3_005eca50();
// src: GUESS (confidence: low) [0x005ec850]
void Attach3_005eca50(const Delegate_005eca50& kDelegate);
// src: GUESS (confidence: low) [0x005e9f80]
void Handle4_005eca50();
// src: GUESS (confidence: low) [0x005ec950]
void Attach4_005eca50(const Delegate_005eca50& kDelegate);
// src: GUESS (confidence: low)
class Pool_005eca50 {
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    void Free(int iHandle);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern Pool_005eca50 g_kFirst_005eca50;
// src: GUESS (confidence: low) [0x02ea5140]
extern Pool_005eca50 g_kSecond_005eca50;
// src: GUESS (confidence: low) [0x005e9d20]
void ReleaseHandles_005eca50();
// src: GUESS (confidence: low) [0x005e9bd0]
void ClearEntries_005eca50();
// src: GUESS (confidence: low) [0x0045e060]
void FreeBlock_005eca50(void* pBlock);
// src: GUESS (confidence: low)
class Entry_005eca50 {
public:
    ~Entry_005eca50() { Close(); }
    void operator delete(void* pBlock) { FreeBlock_005eca50(pBlock); }
private:
    // src: GUESS (confidence: low) [0x0082a120]
    void Close();
};
// src: GUESS (confidence: low) [0x01891d18]
extern int g_iSecondKind_005eca50;
// src: GUESS (confidence: low) [0x01891d1c]
extern int g_iFirstKind_005eca50;
// src: GUESS (confidence: low) [0x01891d0c]
extern int g_iThird_005eca50;
// src: GUESS (confidence: low) [0x01891d08]
extern int g_iFourth_005eca50;
// src: GUESS (confidence: low) [0x01891d24]
extern Entry_005eca50* g_pkEntry_005eca50;
// src: GUESS (confidence: low)
class Listener_005eca50 {
public:
    void Detach();
};
// src: GUESS (confidence: low) [0x005eca50]
void Listener_005eca50::Detach()
{
    {
        Delegate_005eca50 kDelegate;
        kDelegate.m_pfnHandle = Handle0_005eca50;
        kDelegate.m_pObject = this;
        Attach0_005eca50(kDelegate);
    }
    {
        Delegate_005eca50 kDelegate;
        kDelegate.m_pfnHandle = Handle1_005eca50;
        kDelegate.m_pObject = this;
        Attach1_005eca50(kDelegate);
    }
    {
        Delegate_005eca50 kDelegate;
        kDelegate.m_pfnHandle = Handle2_005eca50;
        kDelegate.m_pObject = this;
        Attach2_005eca50(kDelegate);
    }
    {
        Delegate_005eca50 kDelegate;
        kDelegate.m_pfnHandle = Handle3_005eca50;
        kDelegate.m_pObject = this;
        Attach3_005eca50(kDelegate);
    }
    {
        Delegate_005eca50 kDelegate;
        kDelegate.m_pfnHandle = Handle4_005eca50;
        kDelegate.m_pObject = this;
        Attach4_005eca50(kDelegate);
    }
    ReleaseHandles_005eca50();
    g_kFirst_005eca50.Free(g_iSecondKind_005eca50);
    g_kSecond_005eca50.Free(g_iFirstKind_005eca50);
    g_iFirstKind_005eca50 = 0;
    g_iSecondKind_005eca50 = 0;
    g_iThird_005eca50 = 0;
    g_iFourth_005eca50 = 0;
    delete g_pkEntry_005eca50;
    ClearEntries_005eca50();
}
