// c5d-cflags: -/EHsc -/GL
// Takes a resource out of the table of its type, if it is there. Returns whether it did.
#include "FCriticalSection.h"
// src: GUESS (confidence: low)
class Resource_008449a0
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual int GetType();
    int m_i04;
    // src: GUESS (confidence: low)
    __forceinline const char* GetPath() const { return m_szPath; }
    const char* m_szPath;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_006282a0
{
    void* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_006282a0
{
public:
    // src: GUESS (confidence: low) [0x00669f00]
    Iterator_006282a0 Find(const unsigned int& uiKey) const;
    int m_i00;
    void* m_pkHead;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Paths_00844220
{
public:
    // src: GUESS (confidence: low) [0x00844220]
    int Find(const char* szPath);
};
// src: GUESS (confidence: low)
class Guard_008449a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Guard_008449a0(FCriticalSection& kLock) : m_kLock(kLock) { m_kLock.Enter(); }
    __forceinline ~Guard_008449a0() { m_kLock.Leave(); }  // src: GUESS (confidence: low)
    FCriticalSection& m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourceManager_008449a0
{
public:
    // src: GUESS (confidence: low) [0x00844810]
    Map_006282a0* GetMap(int iType);
    // src: GUESS (confidence: low) [0x00843e90]
    bool Remove(Resource_008449a0* pkResource, Map_006282a0* pkMap, Iterator_006282a0& it, int iMode, float fTime);
    // src: GUESS (confidence: low) [0x008449a0]
    bool Forget(Resource_008449a0* pkResource, int iMode, float fTime);
    char m_ac00[0x58];
    FCriticalSection m_kLock;  // +0x58, src: GUESS (confidence: low)
};
bool ResourceManager_008449a0::Forget(Resource_008449a0* pkResource, int iMode, float fTime)
{
    if (pkResource)
    {
        int iType = pkResource->GetType();
        Guard_008449a0 kGuard(m_kLock);
        Map_006282a0* pkMap = GetMap(iType);
        if (pkMap)
        {
            int iPath = ((Paths_00844220*)this)->Find(pkResource->GetPath());
            if (iPath != 0)
            {
                Iterator_006282a0 it = pkMap->Find((unsigned int&)iPath);
                if (it.m_pkNode != pkMap->m_pkHead)
                    return Remove(pkResource, pkMap, it, iMode, fTime);
            }
        }
    }
    return false;
}
