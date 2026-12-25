// c5d-cflags: -/EHsc -/GL
// Loads a model from a file and hands it to its owner. The model comes from the engine's resource cache if there is one;
// otherwise it is made here, scaled, and filled from the file.
#include <stddef.h>

// src: GUESS (confidence: low)
class Resource_0083ded0
{
public:
    // The engine's tagged operator new.
    // src: SDK [0x0045e0a0]
    static void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
    // src: GUESS (confidence: low) [0x008496d0]
    Resource_0083ded0(void* pFile);
    // src: GUESS (confidence: low)
    virtual ~Resource_0083ded0();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;    // +0x04
    void* m_pData;  // +0x08
    int m_ai0c[3];
};
// A counted pointer to an object with AddRef and Release.
// src: GUESS (confidence: low)
template <class T>
class Ref_005a8390
{
public:
    // src: GUESS (confidence: low)
    __forceinline Ref_005a8390() : m_p(0) {}
    // src: GUESS (confidence: low)
    __forceinline Ref_005a8390(T* p) : m_p(p)
    {
        if (m_p)
            m_p->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline Ref_005a8390(const Ref_005a8390& kOther) : m_p(kOther.m_p)
    {
        if (m_p)
            m_p->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ~Ref_005a8390()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(T* p)
    {
        if (m_p != p)
        {
            if (m_p)
                m_p->Release();
            if (p)
                p->AddRef();
            m_p = p;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const Ref_005a8390& kOther)
    {
        if (m_p != kOther.m_p)
        {
            if (m_p)
                m_p->Release();
            if (kOther.m_p)
                kOther.m_p->AddRef();
            m_p = kOther.m_p;
        }
    }

    T* m_p;  // src: GUESS (confidence: low)
};
// The options of a model that is scaled.
// src: GUESS (confidence: low)
class Object_0083e4f0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Object_0083e4f0();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ObjectPtr_0083e540
{
public:
    // src: GUESS (confidence: low)
    __forceinline ObjectPtr_0083e540(Object_0083e4f0* pObject) : m_pObject(pObject)
    {
        if (m_pObject)
            m_pObject->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ObjectPtr_0083e540(const ObjectPtr_0083e540& kOther) : m_pObject(kOther.m_pObject)
    {
        if (m_pObject)
            m_pObject->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ~ObjectPtr_0083e540()
    {
        if (m_pObject)
            m_pObject->Release();
    }

    Object_0083e4f0* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shared_0083e4f0;
// src: GUESS (confidence: low) [0x0083e540]
ObjectPtr_0083e540 CreateObject_0083e540(float fValue, Shared_0083e4f0* pShared, int iA, int iB);

// src: GUESS (confidence: low)
class Object_00858dd0
{
public:
    // The engine's tagged operator new.
    // src: SDK [0x0045e0a0]
    static void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
    // src: GUESS (confidence: low) [0x00858dd0]
    Object_00858dd0();
    // src: GUESS (confidence: low)
    virtual ~Object_00858dd0();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // Adds what a file holds.
    // src: GUESS (confidence: low)
    virtual void Add(Ref_005a8390<Resource_0083ded0> kFile, const char* szName, int iIndex);
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Prepare(int iFlags);
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;  // src: GUESS (confidence: low)
    int m_ai08[48];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_008ed410
{
public:
    // Sets the scale and returns the old one.
    // src: GUESS (confidence: low) [0x00852ea0]
    float ExchangeFloat(float fValue);
};
// src: GUESS (confidence: low)
class Cache_0083ded0
{
public:
    // src: GUESS (confidence: low)
    virtual Ref_005a8390<Object_00858dd0> GetModel(const char* szName, int iMode, Object_0083e4f0* pOptions);
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual Ref_005a8390<Resource_0083ded0> Get(const char* szName, int iMode, int iFlags);
};
// src: GUESS (confidence: low) [0x05de5dd8]
extern Cache_0083ded0* g_pCache_0083ded0;
// The paths of the source files, passed on for tracking.
// src: EXE [0x00960d60]
extern const char g_szFile_00960d60[];
// src: EXE [0x00951018]
extern const char g_szFile_004e2bd0[];
// src: GUESS (confidence: low) [0x00849940]
void* OpenFile_0083ded0(const char* szName, int iMode, int iFlags);
// src: GUESS (confidence: low)
class ItemList_00595bd0;
// src: GUESS (confidence: low)
class Owner_00567120
{
public:
    // src: GUESS (confidence: low) [0x00567120]
    void AddAll(ItemList_00595bd0* pItems, int iKind);

    int m_ai00[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mesh_004fe300
{
public:
    // src: GUESS (confidence: low) [0x00851dc0]
    void Load(int iSource, int iFlags);
};
// src: GUESS (confidence: low)
class Object_005a8390 : public Owner_00567120
{
public:
    // src: GUESS (confidence: low) [0x005a8390]
    bool Load(const char* szFile, int iKind, float fScale);

    Mesh_004fe300 m_kMesh;  // src: GUESS (confidence: low)
};

// Fills a model from a file.
// src: GUESS (confidence: low) [0x005a76e0]
static bool LoadFile_005a76e0(Object_00858dd0* pModel, const char* szFile)
{
    Ref_005a8390<Resource_0083ded0> kFile;
    if (g_pCache_0083ded0)
        kFile = g_pCache_0083ded0->Get(szFile, 2, 0);
    else
        kFile = new (1, g_szFile_00960d60, 0x71, 0x1b, 0) Resource_0083ded0(OpenFile_0083ded0(szFile, 1, 0));
    if (!kFile.m_p || !kFile.m_p->m_pData)
        return false;
    pModel->Add(kFile, szFile, -1);
    return true;
}

// src: GUESS (confidence: low) [0x005a8390]
bool Object_005a8390::Load(const char* szFile, int iKind, float fScale)
{
    if (!szFile)
        return false;
    Ref_005a8390<Object_00858dd0> kModel;
    if (g_pCache_0083ded0)
    {
        kModel = g_pCache_0083ded0->GetModel(szFile, 2, (fScale != 1.0f ? CreateObject_0083e540(fScale, 0, 0, 0) : ObjectPtr_0083e540(0)).m_pObject);
        if (!kModel.m_p)
            return false;
    }
    else
    {
        kModel = new (1, g_szFile_004e2bd0, 0x2d8, 0x1b, 0) Object_00858dd0;
        reinterpret_cast<Host_008ed410*>(kModel.m_p)->ExchangeFloat(fScale);
        if (!LoadFile_005a76e0(kModel.m_p, szFile))
            return false;
    }
    kModel.m_p->Prepare(0);
    m_kMesh.Load((int)kModel.m_p, 0);
    AddAll(reinterpret_cast<ItemList_00595bd0*>(kModel.m_p), iKind);
    return true;
}
