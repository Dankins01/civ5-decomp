// c5d-cflags: -/EHsc -/GL
// Adds the animations of a model file to a set, and hands each new one the values that go with it. The file comes from
// the cache if there is one.
#include <stddef.h>

// src: GUESS (confidence: low)
struct Name_0083ded0
{
    // src: GUESS (confidence: low)
    __forceinline operator const char*() const { return m_pszData; }

    const char* m_pszData;
};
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
// src: GUESS (confidence: low)
class ResourceRef_0083ded0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ResourceRef_0083ded0() : m_p(0) {}
    // src: GUESS (confidence: low)
    __forceinline ResourceRef_0083ded0(const ResourceRef_0083ded0& kOther) : m_p(kOther.m_p)
    {
        if (m_p)
            m_p->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ~ResourceRef_0083ded0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(Resource_0083ded0* p)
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
    __forceinline void operator=(const ResourceRef_0083ded0& kOther)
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

    Resource_0083ded0* m_p;
};
// src: GUESS (confidence: low)
class Cache_0083ded0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual ResourceRef_0083ded0 Get(const char* szName, int iMode, int iFlags);
};
// src: GUESS (confidence: low) [0x05de5dd8]
extern Cache_0083ded0* g_pCache_0083ded0;
// src: GUESS (confidence: low)
class Animations_0083ded0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Add(ResourceRef_0083ded0 kFile, const char* szName, int iIndex);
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
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual unsigned int GetCount(int iKind);
    // src: GUESS (confidence: low) [0x00852dd0]
    int GetId(unsigned int uiIndex) const;
};
// The path of the source file, passed on for tracking.
// src: EXE [0x009c8e04]
extern const char g_szFile_009c8e04[];
// src: GUESS (confidence: low) [0x00849940]
void* OpenFile_0083ded0(const char* szName, int iMode, int iFlags);
// src: GUESS (confidence: low) [0x0083ddd0]
void SetValues_0083ded0(Animations_0083ded0* pSet, int iId, int iFirst, int iSecond, const char* szName);
// src: GUESS (confidence: low) [0x0083de40]
void Finish_0083ded0(Animations_0083ded0* pSet, unsigned int uiIndex);

// src: GUESS (confidence: low) [0x0083ded0]
bool __stdcall LoadAnimations_0083ded0(Animations_0083ded0* pSet, const Name_0083ded0& kName, int iFirst, int iSecond, int iMode)
{
    ResourceRef_0083ded0 kFile;
    if (g_pCache_0083ded0)
        kFile = g_pCache_0083ded0->Get(kName, iMode, 0);
    else
        kFile = new (1, g_szFile_009c8e04, 0x60, 0x1b, 0) Resource_0083ded0(OpenFile_0083ded0(kName, 1, 0));
    if (!kFile.m_p || !kFile.m_p->m_pData)
        return false;
    unsigned int uiOld = pSet->GetCount(3);
    pSet->Add(kFile, kName, -1);
    unsigned int uiNew = pSet->GetCount(3);
    for (unsigned int i = uiOld; i < uiNew; ++i)
    {
        int iId = pSet->GetId(i);
        SetValues_0083ded0(pSet, iId, iFirst, iSecond, kName);
        Finish_0083ded0(pSet, i);
    }
    return true;
}
