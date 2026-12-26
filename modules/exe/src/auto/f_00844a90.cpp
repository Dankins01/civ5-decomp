// c5d-cflags: -/EHsc -/GL
// Fills a resource, and takes it in: unless its file has one already, it goes from the list of those being loaded to the ones in
// memory.
class CriticalSection_00844a90
{
public:
    // src: SDK [0x0045e110]
    void Enter();
    // src: SDK [0x0045e120]
    void Leave();

    char m_ac00[0x110];
};
struct Lock_00844a90
{
    // src: GUESS (confidence: low)
    __forceinline Lock_00844a90(CriticalSection_00844a90& kLock) : m_pLock(&kLock) { m_pLock->Enter(); }
    // src: GUESS (confidence: low)
    __forceinline void Leave() { m_pLock->Leave(); }

    CriticalSection_00844a90* m_pLock;  // src: GUESS (confidence: low)
};

class Resource_004e53a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_004e53a0();
    // src: GUESS (confidence: low)
    virtual void Unk04();
    // src: GUESS (confidence: low)
    virtual void Unk08();
    // src: GUESS (confidence: low)
    virtual void Unk0c();
    // src: GUESS (confidence: low)
    virtual bool Fill(int iFirst, int iSecond, bool bShare);
    // src: GUESS (confidence: low)
    virtual void Unk14();
    // src: GUESS (confidence: low)
    virtual int GetKind();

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
    int m_i0c;
    float m_fLoaded;  // src: GUESS (confidence: low)
};
class ResourcePtr_004e53a0
{
public:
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
class ResourceMap_00844810
{
public:
    // src: GUESS (confidence: low) [0x00844490]
    ResourcePtr_004e53a0& operator[](const char* const& szName);
};
struct ResourceList_00844a90
{
    // src: GUESS (confidence: low)
    ResourcePtr_004e53a0* begin() { return m_pBegin; }
    // src: GUESS (confidence: low)
    ResourcePtr_004e53a0* end() { return m_pEnd; }

    int m_i00;
    ResourcePtr_004e53a0* m_pBegin;  // src: GUESS (confidence: low)
    ResourcePtr_004e53a0* m_pEnd;  // src: GUESS (confidence: low)
    ResourcePtr_004e53a0* m_pCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef float (*TimeFunction_00844a90)();

class Manager_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00844a90]
    bool FillAndAdd(Resource_004e53a0* pResource, int iFirst, int iSecond, bool* pbShare);

private:
    // src: GUESS (confidence: low) [0x00844810]
    ResourceMap_00844810* GetMap(int iKind);
    // src: GUESS (confidence: low) [0x00843600]
    Resource_004e53a0* Find(ResourceMap_00844810* pMap, const char* szName);

    char m_ac000[0x58];
    CriticalSection_00844a90 m_kLock;  // src: GUESS (confidence: low)
    ResourceList_00844a90 m_kLoading;  // src: GUESS (confidence: low)
    TimeFunction_00844a90 m_pfnGetTime;  // src: GUESS (confidence: low)
};

bool Manager_004e53a0::FillAndAdd(Resource_004e53a0* pResource, int iFirst, int iSecond, bool* pbShare)
{
    if (pResource)
    {
        Lock_00844a90 kLock(m_kLock);
        const int iKind = pResource->GetKind();
        ResourceMap_00844810* pMap = GetMap(iKind);
        const char* szName = pResource->m_szFile;
        Resource_004e53a0* pFound = Find(pMap, szName);
        if (pFound == 0)
        {
            *pbShare = pResource->Fill(iFirst, iSecond, *pbShare);
            {
                const char* szFile = pResource->m_szFile;
                (*pMap)[szFile].Set(pResource);
            }
            for (ResourcePtr_004e53a0* it = m_kLoading.begin(); it != m_kLoading.end(); ++it)
            {
                if (it->m_pResource == pResource)
                {
                    it->Set(0);
                    break;
                }
            }
            TimeFunction_00844a90 pfnGetTime = m_pfnGetTime;
            if (pfnGetTime != 0)
                pResource->m_fLoaded = pfnGetTime();
            kLock.Leave();
            return true;
        }
        kLock.Leave();
    }
    return false;
}
