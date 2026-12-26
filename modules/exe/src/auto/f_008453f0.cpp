// c5d-cflags: -/EHsc -/GL +/GS-
// Makes an empty resource of a kind under a file name, unless there is one already.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_008453f0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_008453f0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_008453f0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045f600]
    int Replace(char cFrom, char cTo);
    // src: GUESS (confidence: low) [0x0046e110]
    void KeepPart(char cSeparator);
};
// src: LIB
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* szFirst, const char* szSecond);
// src: GUESS (confidence: low)
class CriticalSection_008453f0
{
public:
    // src: SDK [0x0045e110]
    void Enter();
    // src: SDK [0x0045e120]
    void Leave();
    char m_ac00[0x110];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lock_008453f0
{
    // src: GUESS (confidence: low)
    __forceinline Lock_008453f0(CriticalSection_008453f0& kLock) : m_pLock(&kLock) { m_pLock->Enter(); }
    // src: GUESS (confidence: low)
    __forceinline void Leave() { m_pLock->Leave(); }
    CriticalSection_008453f0* m_pLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Resource_004e53a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_004e53a0();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iReferences; }
    // src: GUESS (confidence: low)
    __forceinline void DecRef()
    {
        if (--m_iReferences <= 0)
            delete this;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* GetFile() const { return m_szFile; }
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
    __forceinline ~ResourcePtr_004e53a0()
    {
        if (m_pResource != 0)
            m_pResource->DecRef();
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(Resource_004e53a0* pResource)
    {
        if (m_pResource != pResource)
        {
            if (pResource != 0)
                pResource->AddRef();
            if (m_pResource != 0)
                m_pResource->DecRef();
            m_pResource = pResource;
        }
    }
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// What the caller gets.
// src: GUESS (confidence: low)
class ResourceResult_008453f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ResourceResult_008453f0(Resource_004e53a0* pResource) : m_pResource(pResource)
    {
        if (m_pResource != 0)
            m_pResource->AddRef();
    }
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// The pointer the list copies; the reference on it is given up by hand.
// src: GUESS (confidence: low)
struct ResourceRef_008453f0
{
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourceList_008453f0
{
public:
    // src: GUESS (confidence: low) [0x00844cb0]
    void push_back(const ResourceRef_008453f0& kResource);
    typedef ResourcePtr_004e53a0* iterator;
    // src: GUESS (confidence: low)
    __forceinline iterator begin() { return m_pBegin; }
    // src: GUESS (confidence: low)
    __forceinline iterator end() { return m_pEnd; }
    int m_i00;  // src: GUESS (confidence: low)
    ResourcePtr_004e53a0* m_pBegin;  // src: GUESS (confidence: low)
    ResourcePtr_004e53a0* m_pEnd;  // src: GUESS (confidence: low)
    ResourcePtr_004e53a0* m_pCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_008453f0
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_008453f0() {}
    void* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourceMap_00844810
{
public:
    // src: GUESS (confidence: low) [0x00669f00]
    Iterator_008453f0 Find(const char* const& szName);
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NameTable_008453f0
{
public:
    // src: GUESS (confidence: low) [0x004f1d70]
    const char* Find(const char* szName);
    char m_ac00[0x50];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_004e53a0
{
public:
    virtual void Unk00();
    virtual void Unk04();
    // src: GUESS (confidence: low)
    virtual Resource_004e53a0* Create(int iKind, unsigned int uiFlags);
    // src: GUESS (confidence: low) [0x008453f0]
    ResourceResult_008453f0 Add(int iKind, const char* szName, unsigned int uiFlags);
private:
    // src: GUESS (confidence: low) [0x00844810]
    ResourceMap_00844810* GetMap(int iKind);
    int m_i04;  // src: GUESS (confidence: low)
    NameTable_008453f0 m_kNames;  // src: GUESS (confidence: low)
    CriticalSection_008453f0 m_kLock;  // src: GUESS (confidence: low)
    ResourceList_008453f0 m_kLoading;  // src: GUESS (confidence: low)
};

ResourceResult_008453f0 Manager_004e53a0::Add(int iKind, const char* szName, unsigned int uiFlags)
{
    String_008453f0 strFile;
    {
        strFile.Assign(szName != 0 ? strlen(szName) : 0, szName, 0);
        strFile.Replace('/', '\\');
        strFile.KeepPart('\\');
        const char* szFile = m_kNames.Find(strFile.m_pszData);
        Lock_008453f0 kLock(m_kLock);
        ResourceMap_00844810* pMap = GetMap(iKind);
        Iterator_008453f0 it = pMap->Find(szFile);
        if (it.m_pNode != pMap->m_pHead)
        {
            kLock.Leave();
            return ResourceResult_008453f0(0);
        }
        ResourceList_008453f0::iterator itFree = m_kLoading.end();
        for (ResourceList_008453f0::iterator it = m_kLoading.begin(); it != m_kLoading.end(); ++it)
        {
            if (it->m_pResource == 0)
            {
                if (itFree == m_kLoading.end())
                    itFree = it;
            }
            else if (_stricmp(it->m_pResource->GetFile(), szName) == 0)
            {
                kLock.Leave();
                return ResourceResult_008453f0(0);
            }
        }
        Resource_004e53a0* pResource = Create(iKind, uiFlags);
        if (pResource != 0)
        {
            pResource->m_szFile = szFile;
            if (itFree == m_kLoading.end())
            {
                pResource->AddRef();
                ResourceRef_008453f0 kResource;
                kResource.m_pResource = pResource;
                m_kLoading.push_back(kResource);
                pResource->DecRef();
            }
            else
                itFree->Set(pResource);
        }
        kLock.Leave();
        return ResourceResult_008453f0(pResource);
    }
}
