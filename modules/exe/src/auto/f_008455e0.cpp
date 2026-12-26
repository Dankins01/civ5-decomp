// c5d-cflags: -/EHsc -/GL +/GS-
// Gives a resource of a kind by its file name; one that isn't in memory gets loaded in the background, if there is a loader
// for that. The listener hears about it when it is there.
// c5d-review: __declspec(noalias) on the function that gets the address of the local resource pointer, as a number, reproduces
// the original's keeping the pointer's value in a register across the call. The guard object picks which of the two forms of
// the text's release (called or inline) a return uses.
#include <string.h>
#include "FStringA.h"

// src: EXE [0x009c9944]
extern const char g_szFoundInCache_009c9944[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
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
// Ends the use of the file name. The returns without a resource give its text back with the shared function.
// src: GUESS (confidence: low)
class FileNameEnd_008455e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit FileNameEnd_008455e0(String_00844ff0& strFile) : m_strFile(strFile), m_bLoaded(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~FileNameEnd_008455e0()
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
class CriticalSection_008455e0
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
    const char* m_szFile;  // src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low)
    __forceinline void Take(const ResourcePtr_004e53a0& kOther)
    {
        if (kOther.m_pResource != 0)
        {
            kOther.m_pResource->AddRef();
            m_pResource = kOther.m_pResource;
        }
    }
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
// src: GUESS (confidence: low)
class RefObject_00859be0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourceResult_008453f0
{
public:
    __forceinline ~ResourceResult_008453f0()
    {
        if (m_pResource != 0)
            m_pResource->DecRef();
    }
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Listener_00859b00
{
public:
    virtual void Unk00();
    virtual void OnLoaded(int iKind, class Binding_00859be0* pkBinding);
};
// src: GUESS (confidence: low)
class Source_00859b00
{
public:
    // src: GUESS (confidence: low) [0x00859b00]
    void AddListener(Listener_00859b00* pkListener);
};
// src: GUESS (confidence: low)
class Binding_008599e0
{
public:
    // src: GUESS (confidence: low) [0x008599e0]
    virtual ~Binding_008599e0();
};
// src: GUESS (confidence: low)
class __declspec(novtable) Binding_00859be0 : public Binding_008599e0
{
public:
    // src: GUESS (confidence: low) [0x008599a0]
    Binding_00859be0(RefObject_00859be0* pTarget, int iValue);
    int m_ai04[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00859800
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Struct_00859800
{
    // src: GUESS (confidence: low) [0x00859800]
    Item_00859800* fn_00859800(int id);
};
// src: GUESS (confidence: low)
struct Entry_00859840
{
    int m_i00;  // src: GUESS (confidence: low)
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EntryList_00859840
{
public:
    // src: GUESS (confidence: low) [0x00859840]
    Entry_00859840* FindByName(const char* szName);
};
// src: GUESS (confidence: low)
class Owner_00859b70
{
public:
    // src: GUESS (confidence: low) [0x00859be0]
    Binding_00859be0* Load(RefObject_00859be0* pObject, int iValue, Listener_00859b00* pListener,
                           RefObject_00859be0* pOwner, int iFlags);
};
// src: GUESS (confidence: low)
class Manager_004e53a0
{
public:
    virtual void Unk00();
    // src: GUESS (confidence: low) [0x008455e0]
    ResourcePtr_004e53a0 LoadLater(int iKind, const char* szName, unsigned int uiFlags, Listener_00859b00* pkListener,
                                   void* pvContext);
    // src: GUESS (confidence: low) [0x00844ff0]
    ResourcePtr_004e53a0 Load(int iKind, const char* szName, unsigned int uiFlags, void* pvContext);
    // src: GUESS (confidence: low) [0x008453f0]
    ResourceResult_008453f0 Add(int iKind, const char* szFile, unsigned int uiFlags);
private:
    // src: GUESS (confidence: low) [0x00844810]
    ResourceMap_00844810* GetMap(int iKind);
    // src: GUESS (confidence: low) [0x00843600]
    Resource_004e53a0* Find(ResourceMap_00844810* pMap, const char* szName);
    Owner_00859b70* m_pkLoader;  // src: GUESS (confidence: low)
    NameTable_00844ff0 m_kNames;  // src: GUESS (confidence: low)
    CriticalSection_008455e0 m_kLock;  // src: GUESS (confidence: low)
};
ResourcePtr_004e53a0 Manager_004e53a0::LoadLater(int iKind, const char* szName, unsigned int uiFlags,
                                                 Listener_00859b00* pkListener, void* pvContext)
{
    ResourcePtr_004e53a0 kResource(0);
    Owner_00859b70* pkLoader = m_pkLoader;
    if (pkLoader)
    {
        String_00844ff0 strFile;
        Buffer_00844ff0 kBuffer(strFile);
        FileNameEnd_008455e0 kEnd(strFile);
        strFile.Set(szName);
        strFile.Replace('/', '\\');
        strFile.KeepPart('\\');
        const char* szFile = m_kNames.Find(strFile.m_pszData);
        if ((uiFlags & 1) == 0)
        {
            m_kLock.Enter();
            ResourceMap_00844810* pMap = GetMap(iKind);
            Resource_004e53a0* pFound = Find(pMap, szFile);
            if (pFound != 0)
            {
                pFound->AddRef();
                kResource.m_pResource = pFound;
            }
            m_kLock.Leave();
            if (kResource.m_pResource != 0)
            {
                Item_00859800* pkItem = ((Struct_00859800*)pkLoader)->fn_00859800((int)kResource.m_pResource);
                if (pkItem)
                    ((Source_00859b00*)pkItem)->AddListener(pkListener);
                else
                {
                    Log_00422eb0(3, g_szFoundInCache_009c9944, szFile, iKind);
                    if (pkListener)
                    {
                        Binding_00859be0 kBinding((RefObject_00859be0*)kResource.m_pResource, uiFlags);
                        pkListener->OnLoaded(1, &kBinding);
                    }
                }
                return kResource;
            }
        }
        if ((uiFlags & 4) == 0)
        {
            Entry_00859840* pkEntry = ((EntryList_00859840*)pkLoader)->FindByName(szFile);
            if (pkEntry)
            {
                ((Source_00859b00*)pkEntry)->AddListener(pkListener);
                return ResourcePtr_004e53a0(pkEntry->m_pResource);
            }
            kResource.Set((int)&Add(iKind, szFile, uiFlags));
            if (kResource.m_pResource == 0)
                return ResourcePtr_004e53a0(0);
            kResource.m_pResource->m_szFile = szFile;
            Scope_00844ff0 kScope(kResource.m_pResource->GetTypeName());
            pkLoader->Load((RefObject_00859be0*)kResource.m_pResource, uiFlags, pkListener,
                           (RefObject_00859be0*)pvContext, 1);
        }
        kEnd.m_bLoaded = true;
    }
    else
    {
        kResource.Take(Load(iKind, szName, uiFlags, pvContext));
        if (pkListener)
        {
            Binding_00859be0 kBinding((RefObject_00859be0*)kResource.m_pResource, uiFlags);
            pkListener->OnLoaded(1, &kBinding);
        }
    }
    return kResource;
}
