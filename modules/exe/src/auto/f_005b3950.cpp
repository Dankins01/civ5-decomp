// c5d-cflags: -/GL
// Gives back an object's texture, buffers and states, and takes its three message handlers off again.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void ReleaseState(int iHandle);
    // src: GUESS (confidence: low) [0x0082a0e0]
    void ReleaseHandle(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004b8280* g_pRenderer_004b8280;
// src: GUESS (confidence: low)
struct TextureRef_004d99f0
{
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004d99f0();
    static void operator delete(void* p) { FStringFree(p); }
    int m_ai00[12];
};

// src: GUESS (confidence: low)
struct Delegate_0059d620;
// src: GUESS (confidence: low)
struct Delegate_00717f40;
// src: GUESS (confidence: low) [0x00505db0]
void Attach0_0059d620(const Delegate_0059d620& kDelegate);
// src: GUESS (confidence: low) [0x004c7550]
void Attach1_0059d620(const Delegate_0059d620& kDelegate);
// src: GUESS (confidence: low) [0x005351c0]
void Unregister_00717f40(const Delegate_00717f40& kDelegate);

// src: GUESS (confidence: low)
struct DataBlock_0043f830;
// src: GUESS (confidence: low)
class Host_0043f830
{
public:
    // src: GUESS (confidence: low) [0x005b3150]
    void CopyData(const DataBlock_0043f830* src);
};
// src: GUESS (confidence: low)
struct DataBlock_005f8990;
// src: GUESS (confidence: low)
class Host_005f8990
{
public:
    // src: GUESS (confidence: low) [0x005b3170]
    void CopyData(const DataBlock_005f8990* src);
};

// src: GUESS (confidence: low)
template <class T, class Arg> struct HandlerDelegate_00604010
{
    int m_i00;                    // src: GUESS (confidence: low)
    T* m_pTarget;                 // src: GUESS (confidence: low)
    void (T::*m_pfnMethod)(Arg);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_005b3950
{
public:
    void Release();
    // src: GUESS (confidence: low) [0x005b3740]
    void OnEvent_005b3740(int iArg);

    int m_i00;
    int m_iState;                      // +0x04, src: GUESS (confidence: low)
    TextureRef_004d99f0* m_pkTexture;  // +0x08, src: GUESS (confidence: low)
    int m_iVertexBuffer;               // +0x0c, src: GUESS (confidence: low)
    int m_iIndexBuffer;                // +0x10, src: GUESS (confidence: low)
    int m_iHandle;                     // +0x14, src: GUESS (confidence: low)
    int m_aiHandles[3];                // +0x18, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005b3950]
void Object_005b3950::Release()
{
    delete m_pkTexture;
    g_kIndexBuffers_02ef9700.Release(m_iIndexBuffer);
    g_kVertexBuffers_02ea5140.Release(m_iVertexBuffer);
    g_pRenderer_004b8280->ReleaseHandle(m_iHandle);
    g_pRenderer_004b8280->ReleaseHandle(m_aiHandles[0]);
    g_pRenderer_004b8280->ReleaseHandle(m_aiHandles[1]);
    g_pRenderer_004b8280->ReleaseHandle(m_aiHandles[2]);
    g_pRenderer_004b8280->ReleaseState(m_iState);
    m_iState = 0;
    m_pkTexture = 0;
    m_iIndexBuffer = 0;
    m_iVertexBuffer = 0;
    m_iHandle = 0;
    {
        HandlerDelegate_00604010<Host_0043f830, const DataBlock_0043f830*> kDelegate;
        kDelegate.m_pfnMethod = &Host_0043f830::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_0043f830*>(this);
        Attach0_0059d620(reinterpret_cast<const Delegate_0059d620&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<Host_005f8990, const DataBlock_005f8990*> kDelegate;
        kDelegate.m_pfnMethod = &Host_005f8990::CopyData;
        kDelegate.m_pTarget = reinterpret_cast<Host_005f8990*>(this);
        Attach1_0059d620(reinterpret_cast<const Delegate_0059d620&>(kDelegate));
    }
    {
        HandlerDelegate_00604010<Object_005b3950, int> kDelegate;
        kDelegate.m_pfnMethod = &Object_005b3950::OnEvent_005b3740;
        kDelegate.m_pTarget = this;
        Unregister_00717f40(reinterpret_cast<const Delegate_00717f40&>(kDelegate));
    }
}
