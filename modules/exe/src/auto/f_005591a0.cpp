// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Loads the models of a file: takes the file from the engine's resource cache if there is one, else opens it here.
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
template <class T> class Ref_005591a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Ref_005591a0() : m_p(0) {}
    // src: GUESS (confidence: low)
    __forceinline Ref_005591a0(const Ref_005591a0& kOther) : m_p(kOther.m_p)
    {
        if (m_p)
            m_p->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ~Ref_005591a0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(T* p)
    {
        if (m_p != p)
        {
            if (p)
                p->AddRef();
            if (m_p)
                m_p->Release();
            m_p = p;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const Ref_005591a0& kOther)
    {
        if (m_p != kOther.m_p)
        {
            if (kOther.m_p)
                kOther.m_p->AddRef();
            if (m_p)
                m_p->Release();
            m_p = kOther.m_p;
        }
    }
    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CachedFile_005591a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~CachedFile_005591a0();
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
    int m_ai08[4];
    Resource_0083ded0* m_pkFile;  // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cache_0083ded0
{
public:
    virtual void Unused00();
    virtual void Unused01();
    virtual void Unused02();
    virtual void Unused03();
    virtual void Unused04();
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual Ref_005591a0<CachedFile_005591a0> GetFile(const char* szName, int iMode, int iFlags);
};
// src: GUESS (confidence: low) [0x05de5dd8]
extern Cache_0083ded0* g_pCache_0083ded0;
// The path of the source file, passed on for tracking.
// src: EXE [0x00959228]
extern const char g_szFile_00959228[];
// src: GUESS (confidence: low) [0x00849940]
void* OpenFile_0083ded0(const char* szName, int iMode, int iFlags);
struct granny_model;
struct Device_00851160;
// src: GUESS (confidence: low)
struct Type_0065fee0
{
    int m_ai00[5];
    int m_iMaterials;               // +0x14, src: GUESS (confidence: low)
    Device_00851160** m_ppMaterials;  // +0x18, src: GUESS (confidence: low)
    int m_ai1c[8];
    unsigned int m_uiModels;        // +0x3c, src: GUESS (confidence: low)
    granny_model** m_ppModels;      // +0x40, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00920150]
Type_0065fee0* GetType_0065fee0(void* pData);
struct Device_00851160;
// src: GUESS (confidence: low)
class Inputs_00851160
{
public:
    // src: GUESS (confidence: low) [0x00851160]
    bool Add(Device_00851160** ppMaterials, int iMaterials);
};
// src: GUESS (confidence: low)
class Object_00558c60
{
public:
    // src: GUESS (confidence: low) [0x00558c60]
    void Reset();
    // src: GUESS (confidence: low) [0x00558cc0]
    bool Finish();
    // src: GUESS (confidence: low) [0x005591a0]
    bool Load(const char* szName);
    char m_ac0000[0x15e4];
    Ref_005591a0<CachedFile_005591a0> m_kCached;  // +0x15e4, src: GUESS (confidence: low)
    Ref_005591a0<Resource_0083ded0> m_kFile;       // +0x15e8, src: GUESS (confidence: low)
    granny_model** m_ppModels;  // +0x15ec, src: GUESS (confidence: low)
    int m_ai15f0[13];
    unsigned int m_uiModels;    // +0x1624, src: GUESS (confidence: low)
};
bool Object_00558c60::Load(const char* szName)
{
    Reset();
    if (g_pCache_0083ded0)
    {
        m_kCached = g_pCache_0083ded0->GetFile(szName, 2, 0);
        if (m_kCached.m_p == 0)
            return false;
        m_kFile = m_kCached.m_p->m_pkFile;
        if (m_kFile.m_p == 0)
            return false;
    }
    else
    {
        void* pFile = OpenFile_0083ded0(szName, 1, 0);
        if (pFile == 0)
            return false;
        m_kFile = new(1, g_szFile_00959228, 0x51a, 0x1b, 0) Resource_0083ded0(pFile);
    }
    void* pData = m_kFile.m_p->m_pData;
    Type_0065fee0* pType = GetType_0065fee0(pData);
    m_ppModels = pType->m_ppModels;
    m_uiModels = pType->m_uiModels;
    if (m_ppModels == 0)
        return false;
    if (m_uiModels == 0)
        return false;
    if (!((Inputs_00851160*)this)->Add(pType->m_ppMaterials, pType->m_iMaterials))
        return false;
    return Finish();
}
