// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the manager forget the resource that belongs to an owner; false if there is none.
#include <map>

// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_004e4390[];

struct Owner_00847bb0;
// src: GUESS (confidence: low)
struct Link_00847bb0
{
    int m_i00;                  // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    Owner_00847bb0* m_pOwner;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Resource_004e4390
{
public:
    char m_ac00[0x1c];       // src: GUESS (confidence: low)
    Link_00847bb0* m_pLink;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TreeVal_006700b0
{
    Resource_004e4390* m_pResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::map<unsigned int, TreeVal_006700b0> Resources_00847bb0;
// src: LIB [0x00665eb0]
template <> void std::_Tree<std::_Tmap_traits<unsigned int, TreeVal_006700b0, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, TreeVal_006700b0> >, false> >::const_iterator::_Inc();
// src: GUESS (confidence: low)
class Owner_008435c0
{
public:
    // src: GUESS (confidence: low) [0x008435c0]
    int GetValue(unsigned int uiKey);
};
// src: GUESS (confidence: low)
class Manager_004e4390
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_004e4390(int iMode);
    // src: GUESS (confidence: low) [0x00492fd0]
    static Manager_004e4390* GetOrCreate();
    // src: GUESS (confidence: low) [0x008449a0]
    void Forget(Resource_004e4390* pResource, int iMode, float fTime);
    // src: GUESS (confidence: low)
    static __forceinline Manager_004e4390* Get()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_004e4390, 0x22, 2, 0) Manager_004e4390(0);
        return ms_pInstance;
    }
    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_004e4390* ms_pInstance;
    char m_acData[0x17c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00847bb0]
bool ForgetResource_00847bb0(Owner_00847bb0* pOwner)
{
    if (pOwner)
    {
        Resources_00847bb0* pResources = reinterpret_cast<Resources_00847bb0*>(
            reinterpret_cast<Owner_008435c0*>(Manager_004e4390::Get())->GetValue(8));
        if (pResources)
        {
            for (Resources_00847bb0::iterator it = pResources->begin(), itEnd = pResources->end(); it != itEnd; ++it)
            {
                Resource_004e4390* pResource = it->second.m_pResource;
                if (pResource->m_pLink && pResource->m_pLink->m_pOwner == pOwner)
                {
                    Manager_004e4390::GetOrCreate()->Forget(pResource, 0, 0.0f);
                    return true;
                }
            }
        }
    }
    return false;
}
