// c5d-cflags: -/EHsc -/GL
// Shuts the user interface manager down: takes its handler off, lets go of its textures, meshes and buffers, and frees
// all its screens and controls.
#include <map>

void FStringFree(void* pBlock);

struct Delegate_0071f560;
// src: GUESS (confidence: low) [0x0049a510]
void Unregister_0071f560(const Delegate_0071f560& kDelegate);
// src: GUESS (confidence: low)
class TextureRef_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004d99f0();
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
class Object_00561410
{
public:
    // src: GUESS (confidence: low) [0x00561410]
    ~Object_00561410();
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
class Control_00686860
{
public:
    // src: GUESS (confidence: low)
    virtual void Destroy();
};
// src: GUESS (confidence: low)
class Root_00686860
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V21();
    // src: GUESS (confidence: low)
    virtual void V22();
    // src: GUESS (confidence: low)
    virtual void V23();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V25();
    // src: GUESS (confidence: low)
    virtual void V26();
    // src: GUESS (confidence: low)
    virtual void V27();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V29();
    // src: GUESS (confidence: low)
    virtual void V30();
    // src: GUESS (confidence: low)
    virtual void V31();
    // src: GUESS (confidence: low)
    virtual void V32();
    // src: GUESS (confidence: low)
    virtual void Destroy();
};
// src: GUESS (confidence: low) [0x006a8a30]
void ReleaseMesh_006a8a30();
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iItem);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low)
class Owner_00627b00
{
public:
    // src: GUESS (confidence: low) [0x00627b00]
    void FreeBlocks();
};
// src: GUESS (confidence: low) [0x02bf5148]
extern Owner_00627b00 g_kBlocks_02bf5148;
// src: GUESS (confidence: low)
class UIManager_00683da0
{
public:
    // src: GUESS (confidence: low) [0x00686860]
    void Shutdown();
    // src: GUESS (confidence: low) [0x00683da0]
    void OnEvent(const struct Event_00683da0* pEvent);

    char m_ac0000[0x20];  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    char m_ac0028[0x5c0];  // src: GUESS (confidence: low)
    TextureRef_004d99f0* m_pTexture1;  // src: GUESS (confidence: low)
    TextureRef_004d99f0* m_pTexture2;  // src: GUESS (confidence: low)
    TextureRef_004d99f0* m_pTexture3;  // src: GUESS (confidence: low)
    char m_ac05f4[0xec];  // src: GUESS (confidence: low)
    Root_00686860* m_pRoot;  // src: GUESS (confidence: low)
    char m_ac06e4[0xc];  // src: GUESS (confidence: low)
    int m_i6f0;  // src: GUESS (confidence: low)
    int m_i6f4;  // src: GUESS (confidence: low)
    int m_i6f8;  // src: GUESS (confidence: low)
    char m_ac06fc[0x8fd0];  // src: GUESS (confidence: low)
    std::map<int, Object_00561410*> m_kObjects;  // src: GUESS (confidence: low)
    char m_ac96d8[0xc];  // src: GUESS (confidence: low)
    std::map<int, Control_00686860*> m_kControls;  // src: GUESS (confidence: low)
    char m_ac96f0[0xc8];  // src: GUESS (confidence: low)
    int m_iVertices2;  // src: GUESS (confidence: low)
    int m_iIndices2;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UIDelegate_00686860
{
    int m_iUnused;  // src: GUESS (confidence: low)
    UIManager_00683da0* m_pTarget;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (UIManager_00683da0::*m_pfnMethod)(const struct Event_00683da0*);
};
// src: GUESS (confidence: low)
void UIManager_00683da0::Shutdown()
{
    {
        UIDelegate_00686860 kDelegate;
        kDelegate.m_pfnMethod = &UIManager_00683da0::OnEvent;
        kDelegate.m_pTarget = this;
        Unregister_0071f560(reinterpret_cast<const Delegate_0071f560&>(kDelegate));
    }
    if (m_pRoot != 0)
    {
        m_pRoot->Destroy();
        m_pRoot = 0;
    }
    delete m_pTexture1;
    delete m_pTexture2;
    delete m_pTexture3;
    m_pTexture1 = 0;
    m_pTexture2 = 0;
    m_pTexture3 = 0;
    ReleaseMesh_006a8a30();
    g_kIndexBuffers_02ef9700.Release(m_iIndices);
    g_kVertexBuffers_02ea5140.Release(m_iVertices);
    g_kVertexBuffers_02ea5140.Release(m_iVertices2);
    g_kIndexBuffers_02ef9700.Release(m_iIndices2);
    m_i6f0 = 0;
    m_i6f4 = 0;
    m_i6f8 = 0;
    {
        const std::map<int, Object_00561410*>::iterator itEnd = m_kObjects.end();
        for (std::map<int, Object_00561410*>::iterator it = m_kObjects.begin(); it != itEnd; ++it)
            delete it->second;
    }
    {
        const std::map<int, Control_00686860*>::iterator itEnd = m_kControls.end();
        for (std::map<int, Control_00686860*>::iterator it = m_kControls.begin(); it != itEnd; ++it)
            it->second->Destroy();
    }
    g_kBlocks_02bf5148.FreeBlocks();
}
