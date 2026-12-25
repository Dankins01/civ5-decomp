// c5d-cflags: -/EHsc -/GL
// Loads a resource of kind 8 by its name and gives what it holds, or 0 if there is none.
#include <stddef.h>

// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// The path of the source file, passed on for tracking.
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_004e4390[];

// src: GUESS (confidence: low)
struct Data_008477c0
{
    int m_ai00[2];     // src: GUESS (confidence: low)
    void* m_pContent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Resource_004e53a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_004e53a0();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;            // src: GUESS (confidence: low)
    int m_ai08[5];          // src: GUESS (confidence: low)
    Data_008477c0* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourcePtr_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ResourcePtr_004e53a0(const ResourcePtr_004e53a0& kOther) : m_pResource(kOther.m_pResource)
    {
        if (m_pResource != 0)
            ++m_pResource->m_iRefs;
    }
    // src: GUESS (confidence: low)
    __forceinline ~ResourcePtr_004e53a0()
    {
        if (m_pResource != 0)
            m_pResource->Release();
    }
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_004e53a0(int iMode);
    // src: GUESS (confidence: low) [0x00844ff0]
    ResourcePtr_004e53a0 Load(int iKind, const char* szName, int iA, int iB);
    // src: GUESS (confidence: low)
    __forceinline static Manager_004e53a0* GetOrCreate()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_004e4390, 0x22, 2, 0) Manager_004e53a0(0);
        return ms_pInstance;
    }
    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_004e53a0* ms_pInstance;
    char m_ac[0x17c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ResourceHolder_008477c0
{
    // src: GUESS (confidence: low)
    __forceinline ResourceHolder_008477c0(const ResourcePtr_004e53a0& kPtr) : m_kPtr(kPtr) {}
    ResourcePtr_004e53a0 m_kPtr;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008477c0]
void* LoadContent_008477c0(const char* szName, int iA, int iB)
{
    ResourceHolder_008477c0 kResource(Manager_004e53a0::GetOrCreate()->Load(8, szName, iA, iB));
    if (kResource.m_kPtr.m_pResource && kResource.m_kPtr.m_pResource->m_pData)
        return kResource.m_kPtr.m_pResource->m_pData->m_pContent;
    return 0;
}
