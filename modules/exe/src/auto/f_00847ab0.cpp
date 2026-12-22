// c5d-cflags: -/EHsc
// Loads a texture resource by name into its slot, from memory when a usable block is given and from the
// file otherwise. Always returns false.

// src: GUESS (confidence: low)
class Resource_00847ab0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_00847ab0();
    // src: GUESS (confidence: low)
    void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class ResourcePtr_00847ab0
{
public:
    // src: GUESS (confidence: low)
    ResourcePtr_00847ab0(const ResourcePtr_00847ab0& kOther);
    // src: GUESS (confidence: low)
    ~ResourcePtr_00847ab0() { Release(); }
    // src: GUESS (confidence: low)
    ResourcePtr_00847ab0& operator=(const ResourcePtr_00847ab0& kOther)
    {
        if (m_p != kOther.m_p)
        {
            if (kOther.m_p)
                ++kOther.m_p->m_iRefs;
            Release();
            m_p = kOther.m_p;
        }
        return *this;
    }
    // src: GUESS (confidence: low)
    void Release()
    {
        if (m_p)
            m_p->Release();
    }
    Resource_00847ab0* m_p;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x008478e0]
bool CanLoad_008478e0(const char* szName, int iType, bool b);
// src: GUESS (confidence: low) [0x00847540]
ResourcePtr_00847ab0 LoadA_00847540(const char* szName, void* pData, int iType);
// src: GUESS (confidence: low) [0x008475a0]
ResourcePtr_00847ab0 LoadB_008475a0(const char* szName, void* pData, int iType);

// src: GUESS (confidence: low)
class Loader_00847ab0
{
public:
    // src: GUESS (confidence: low) [0x00847ab0]
    bool Load(const char* szName, void* pData, int);

    char m_pad00[8];
    int m_iType;                      // +0x08, src: GUESS (confidence: low)
    char m_pad0c[0x10];
    ResourcePtr_00847ab0 m_kResource; // +0x1c, src: GUESS (confidence: medium)
};

bool Loader_00847ab0::Load(const char* szName, void* pData, int)
{
    int iType = m_iType;
    bool bMemory = false;
    if (pData)
        bMemory = CanLoad_008478e0(szName, iType, true);
    if (bMemory)
        m_kResource = LoadA_00847540(szName, pData, iType);
    else
        m_kResource = LoadB_008475a0(szName, pData, iType);
    return false;
}
