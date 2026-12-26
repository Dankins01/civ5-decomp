// c5d-cflags: -/EHsc -/GL +/GS-
// Gives a resource of a kind by its file name: from the ones in memory, or loaded from its file.
// c5d-review: __declspec(noalias) on the functions that get the address of the local resource pointer, and one of them taking
// that address as a number, reproduce the original's keeping the pointer's value in a register across the calls. The guard
// object picks which of the two forms of the text's release (called or inline) a return uses.
#include <string.h>
#include "FStringA.h"

// src: LIB
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x004620b0]
bool FileExists_0087f420(const char* szFile);
// src: GUESS (confidence: low) [0x05de5dfc]
extern bool g_bWarnSynchronous_00844ff0;
// src: GUESS (confidence: low) [0x05de5e00]
extern unsigned long g_ulOwnerThread_05de5e00;

// src: GUESS (confidence: low)
class String_00844ff0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00844ff0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText != 0 ? strlen(szText) : 0, szText, 0); }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045f600]
    int Replace(char cFrom, char cTo);
    // src: GUESS (confidence: low) [0x0046e110]
    void KeepPart(char cSeparator);
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low) [0x0045e5d0]
String_00844ff0 Format_0045e5d0(int iLevel, const char* szFormat, ...);
// Ends the use of the file name. The returns without a resource give its text back with the shared function.
// src: GUESS (confidence: low)
class FileNameEnd_00844ff0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit FileNameEnd_00844ff0(String_00844ff0& strFile) : m_strFile(strFile), m_bLoaded(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~FileNameEnd_00844ff0()
    {
        if (m_bLoaded)
            m_strFile.Free();
        else
            m_strFile.Release();
    }
    String_00844ff0& m_strFile;  // src: GUESS (confidence: low)
    bool m_bLoaded;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00844ff0
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_00844ff0(String_00844ff0& strTo);
    char m_ac00[0x110];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CriticalSection_00844ff0
{
public:
    // src: SDK [0x0045e110]
    void Enter();
    // src: SDK [0x0045e120]
    void Leave();
    char m_ac00[0x110];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Resource_004e53a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_004e53a0();
    // src: GUESS (confidence: low)
    virtual bool Load(const char* szFile, unsigned int uiFlags, void* pvContext);
    virtual void Unk08();
    virtual void Unk0c();
    virtual void Unk10();
    virtual void Unk14();
    virtual void Unk18();
    // src: GUESS (confidence: low)
    virtual const char* GetTypeName();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iReferences; }
    // src: GUESS (confidence: low)
    __forceinline void DecRef()
    {
        if (--m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
    char m_ac08[8];  // src: GUESS (confidence: low)
    float m_fLoaded;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourcePtr_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ResourcePtr_004e53a0(Resource_004e53a0* pResource) : m_pResource(pResource)
    {
        if (m_pResource != 0)
            m_pResource->AddRef();
    }
    // src: GUESS (confidence: low)
    __forceinline ResourcePtr_004e53a0(const ResourcePtr_004e53a0& kOther) : m_pResource(kOther.m_pResource)
    {
        if (m_pResource != 0)
            m_pResource->AddRef();
    }
    // src: GUESS (confidence: low) [0x004e38a0]
    ~ResourcePtr_004e53a0()
    {
        if (m_pResource != 0)
            m_pResource->DecRef();
    }
    // src: GUESS (confidence: low) [0x00842fd0]
    __declspec(noalias) ResourcePtr_004e53a0& operator=(Resource_004e53a0* pResource);
    // src: GUESS (confidence: low) [0x00843010]
    // The parameter is the address of another ResourcePtr.
    __declspec(noalias) ResourcePtr_004e53a0& Set(int iOther);
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// Marks the memory taken meanwhile with the name of the resource's kind.
// src: GUESS (confidence: low)
class Scope_00844ff0
{
public:
    // src: GUESS (confidence: low) [0x00472820]
    explicit Scope_00844ff0(const char* szName);
    // src: GUESS (confidence: low) [0x00472870]
    ~Scope_00844ff0();
    void* m_pvPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourceMap_00844810
{
public:
    // src: GUESS (confidence: low) [0x00844490]
    __declspec(noalias) ResourcePtr_004e53a0& operator[](const char* const& szName);
};
// src: GUESS (confidence: low)
class NameTable_00844ff0
{
public:
    // src: GUESS (confidence: low) [0x004f1d70]
    const char* Find(const char* szName);
    char m_ac00[0x50];  // src: GUESS (confidence: low)
};
typedef float (*TimeFunction_00844ff0)();  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
class Manager_004e53a0
{
public:
    virtual void Unk00();
    virtual void Unk04();
    // src: GUESS (confidence: low)
    virtual Resource_004e53a0* Create(int iKind, unsigned int uiFlags);
    // src: GUESS (confidence: low)
    virtual void OnLoaded(Resource_004e53a0* pResource);
    // src: GUESS (confidence: low) [0x00844ff0]
    ResourcePtr_004e53a0 Load(int iKind, const char* szName, unsigned int uiFlags, void* pvContext);
private:
    // src: GUESS (confidence: low) [0x00844810]
    ResourceMap_00844810* GetMap(int iKind);
    // src: GUESS (confidence: low) [0x00843600]
    Resource_004e53a0* Find(ResourceMap_00844810* pMap, const char* szName);
    // src: GUESS (confidence: low) [0x00844e70]
    void Add(Resource_004e53a0* pResource);
    // src: GUESS (confidence: low) [0x008433f0]
    void RemoveRef(Resource_004e53a0* pResource);
    int m_i04;  // src: GUESS (confidence: low)
    NameTable_00844ff0 m_kNames;  // src: GUESS (confidence: low)
    CriticalSection_00844ff0 m_kLock;  // src: GUESS (confidence: low)
    char m_ac168[0x10];  // src: GUESS (confidence: low)
    TimeFunction_00844ff0 m_pfnGetTime;  // src: GUESS (confidence: low)
};

ResourcePtr_004e53a0 Manager_004e53a0::Load(int iKind, const char* szName, unsigned int uiFlags, void* pvContext)
{
    String_00844ff0 strFile;
    Buffer_00844ff0 kBuffer(strFile);
    FileNameEnd_00844ff0 kEnd(strFile);
    strFile.Set(szName);
    strFile.Replace('/', '\\');
    strFile.KeepPart('\\');
    const char* szFile = m_kNames.Find(strFile.m_pszData);
    const bool bShare = (uiFlags & 2) == 0;
    ResourcePtr_004e53a0 kResource(0);
    m_kLock.Enter();
    ResourceMap_00844810* pMap = GetMap(iKind);
    if ((uiFlags & 1) == 0)
    {
        Resource_004e53a0* pFound = Find(pMap, szFile);
        if (pFound != 0)
        {
            pFound->AddRef();
            kResource.m_pResource = pFound;
        }
    }
    m_kLock.Leave();
    if (kResource.m_pResource != 0)
        Log_00422eb0(3, "Found in cache, file %s, type %d", szFile, iKind);
    else if ((uiFlags & 4) == 0)
    {
        if (!FileExists_0087f420(szFile))
            return ResourcePtr_004e53a0(0);
        if (g_bWarnSynchronous_00844ff0 && GetCurrentThreadId() == g_ulOwnerThread_05de5e00)
            Log_00422eb0(2, "Warning, synchronous load of %s", szFile);
        kResource = Create(iKind, uiFlags);
        if (kResource.m_pResource == 0)
            return ResourcePtr_004e53a0(0);
        unsigned int uiLoadFlags = uiFlags;
        if ((uiFlags & 0x30) != 0 && bShare)
            uiLoadFlags |= 0x40;
        Scope_00844ff0 kScope(kResource.m_pResource->GetTypeName());
        m_kLock.Enter();
        Add(kResource.m_pResource);
        m_kLock.Leave();
        bool bLoaded = kResource.m_pResource->Load(szFile, uiLoadFlags, pvContext);
        if (!bLoaded)
            bLoaded = kResource.m_pResource->Load(szName, uiLoadFlags, pvContext);
        if (bLoaded)
        {
            OnLoaded(kResource.m_pResource);
            m_kLock.Enter();
            if (bShare)
            {
                (*pMap)[szFile].Set(reinterpret_cast<int>(&kResource));
                RemoveRef(kResource.m_pResource);
                m_kLock.Leave();
                TimeFunction_00844ff0 pfnGetTime = m_pfnGetTime;
                if (pfnGetTime != 0)
                    kResource.m_pResource->m_fLoaded = pfnGetTime();
            }
            else
            {
                RemoveRef(kResource.m_pResource);
                m_kLock.Leave();
            }
        }
        else
        {
            m_kLock.Enter();
            RemoveRef(kResource.m_pResource);
            m_kLock.Leave();
        }
        if (!bLoaded)
        {
            String_00844ff0 strMessage =
                Format_0045e5d0(1, "Failed loading resource %s, type=%s", szFile, kResource.m_pResource->GetTypeName());
            strMessage.Release();
            return ResourcePtr_004e53a0(0);
        }
    }
    kEnd.m_bLoaded = true;
    return kResource;
}
