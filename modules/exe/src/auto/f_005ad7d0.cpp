// c5d-cflags: -/EHsc -/GL
// Lets go of everything the fog of war view holds: its message handlers, its task, textures, buffers and shaders.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Delegate_0059d620
{
    int m_i00;              // src: GUESS (confidence: low)
    void* m_pObject;        // src: GUESS (confidence: low)
    void (*m_pfnHandle)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005ab0c0]
void Handle0_005ad7d0();
// src: GUESS (confidence: low) [0x005ab0e0]
void Handle1_005ad7d0();
// src: GUESS (confidence: low) [0x005ac930]
void Handle2_005ad7d0();
// src: GUESS (confidence: low) [0x005ab6d0]
void Handle3_005ad7d0();
// src: GUESS (confidence: low) [0x00505db0]
void Attach0_0059d620(const Delegate_0059d620& kDelegate);
// src: GUESS (confidence: low) [0x004c7550]
void Attach1_0059d620(const Delegate_0059d620& kDelegate);
// src: GUESS (confidence: low) [0x005351c0]
void Attach2_0059d620(const Delegate_0059d620& kDelegate);
// src: GUESS (confidence: low)
struct Delegate_005ad6d0;
// src: GUESS (confidence: low) [0x005ad6d0]
void Unregister_005ad6d0(const Delegate_005ad6d0& kDelegate);

// src: GUESS (confidence: low)
class Task_008255b0;
// src: GUESS (confidence: low) [0x008255b0]
int __stdcall DeleteTask_008255b0(Task_008255b0* pTask);
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    // src: GUESS (confidence: low)
    __forceinline void DeleteTask(Task_008255b0* pTask)
    {
        typedef int(__thiscall * Function)(void*, Task_008255b0*);
        ((Function)&DeleteTask_008255b0)(this, pTask);
    }
};
// src: GUESS (confidence: low) [0x02ea1430]
extern HandleUser_0082a0e0* g_pkRenderer_005ad7d0;
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low) [0x00c2685c]
extern int g_iTexture_00c2685c;
// src: GUESS (confidence: low) [0x00c26860]
extern unsigned short g_usTexture_00c26860;
// src: GUESS (confidence: low)
class Pool_004f0e50
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    void Free(int iItem);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern Pool_004f0e50 g_kFirst_004f0e50;
// src: GUESS (confidence: low) [0x02ea5140]
extern Pool_004f0e50 g_kSecond_004f0e50;
// src: GUESS (confidence: low)
class Entry_004f0e50
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_004f0e50();
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
    int m_i00;
};
// src: GUESS (confidence: low)
class BufferOwner_0082f4f0
{
public:
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
    // src: GUESS (confidence: low)
    __forceinline ~BufferOwner_0082f4f0() { FreeBuffer(); }
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
    int m_i00;
};
class View_005ad7d0;
// src: GUESS (confidence: low)
class Owner_005b2ce0
{
    friend class View_005ad7d0;
    // src: GUESS (confidence: low) [0x005b21f0]
    void Close();
};
// src: GUESS (confidence: low)
class View_005ad7d0
{
public:
    // src: GUESS (confidence: low) [0x005ad7d0]
    void Close();
    int m_i0000;
    Task_008255b0* m_pTask;      // +0x0004, src: GUESS (confidence: low)
    Owner_005b2ce0 m_kFluid;     // +0x0008, src: GUESS (confidence: low)
    char m_ac0009[0x91b];
    Entry_004f0e50* m_pFirst;    // +0x0924, src: GUESS (confidence: low)
    Entry_004f0e50* m_pSecond;   // +0x0928, src: GUESS (confidence: low)
    int m_iTexture0;             // +0x092c, src: GUESS (confidence: low)
    int m_iTexture1;             // +0x0930, src: GUESS (confidence: low)
    int m_iTexture2;             // +0x0934, src: GUESS (confidence: low)
    int m_iVertices0;            // +0x0938, src: GUESS (confidence: low)
    int m_iVertices1;            // +0x093c, src: GUESS (confidence: low)
    int m_iIndices0;             // +0x0940, src: GUESS (confidence: low)
    int m_iIndices1;             // +0x0944, src: GUESS (confidence: low)
    unsigned int m_uiShader0;    // +0x0948, src: GUESS (confidence: low)
    unsigned int m_uiShader1;    // +0x094c, src: GUESS (confidence: low)
    unsigned int m_uiShader2;    // +0x0950, src: GUESS (confidence: low)
    unsigned int m_uiShader3;    // +0x0954, src: GUESS (confidence: low)
    unsigned int m_uiShader4;    // +0x0958, src: GUESS (confidence: low)
    char m_ac095c[0x9a4];
    int m_iHasFluid;             // +0x1300, src: GUESS (confidence: low)
    char m_ac1304[0x3c];
    BufferOwner_0082f4f0* m_pBuffer;  // +0x1340, src: GUESS (confidence: low)
};

void View_005ad7d0::Close()
{
    {
        Delegate_0059d620 kDelegate;
        kDelegate.m_pfnHandle = Handle0_005ad7d0;
        kDelegate.m_pObject = this;
        Attach0_0059d620(kDelegate);
    }
    {
        Delegate_0059d620 kDelegate;
        kDelegate.m_pfnHandle = Handle1_005ad7d0;
        kDelegate.m_pObject = this;
        Attach1_0059d620(kDelegate);
    }
    {
        Delegate_0059d620 kDelegate;
        kDelegate.m_pfnHandle = Handle2_005ad7d0;
        kDelegate.m_pObject = this;
        Attach2_0059d620(kDelegate);
    }
    {
        Delegate_0059d620 kDelegate;
        kDelegate.m_pfnHandle = Handle3_005ad7d0;
        kDelegate.m_pObject = this;
        Unregister_005ad6d0((const Delegate_005ad6d0&)kDelegate);
    }
    g_pkRenderer_005ad7d0->DeleteTask(m_pTask);
    g_kCache_03fcf180.Release(g_iTexture_00c2685c);
    g_kCache_03fcf180.Release(m_iTexture0);
    g_kCache_03fcf180.Release(*(int*)&g_usTexture_00c26860);
    g_kCache_03fcf180.Release(m_iTexture1);
    g_kCache_03fcf180.Release(m_iTexture2);
    g_pkRenderer_005ad7d0->ReleaseHandle(m_uiShader0);
    g_pkRenderer_005ad7d0->ReleaseHandle(m_uiShader1);
    g_pkRenderer_005ad7d0->ReleaseHandle(m_uiShader2);
    g_pkRenderer_005ad7d0->ReleaseHandle(m_uiShader3);
    g_pkRenderer_005ad7d0->ReleaseHandle(m_uiShader4);
    g_kFirst_004f0e50.Free(m_iIndices0);
    g_kSecond_004f0e50.Free(m_iVertices0);
    g_kFirst_004f0e50.Free(m_iIndices1);
    g_kSecond_004f0e50.Free(m_iVertices1);
    if (m_iHasFluid)
        m_kFluid.Close();
    delete m_pBuffer;
    delete m_pFirst;
    delete m_pSecond;
}
