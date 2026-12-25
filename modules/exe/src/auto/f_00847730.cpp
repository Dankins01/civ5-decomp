// c5d-cflags: -/EHsc -/GL
// Loads a resource of kind 8 through the resource manager and hands out a counted reference to it.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_004e4390[];

// src: GUESS (confidence: low)
class Resource_004e53a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_004e53a0();
    // src: GUESS (confidence: low)
    __forceinline void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ResourcePtr_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~ResourcePtr_004e53a0()
    {
        if (m_pResource != 0)
            m_pResource->Release();
    }
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TypedPtr_00847730
{
public:
    // src: GUESS (confidence: low)
    __forceinline TypedPtr_00847730(Resource_004e53a0* pResource) : m_pResource(pResource)
    {
        if (m_pResource != 0)
            m_pResource->AddRef();
    }
    // src: GUESS (confidence: low)
    TypedPtr_00847730(const TypedPtr_00847730& kOther);
    // src: GUESS (confidence: low)
    ~TypedPtr_00847730();
    Resource_004e53a0* m_pResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_004e4390
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_004e4390(int iMode);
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
// The same manager, under the name its loader has.
// src: GUESS (confidence: low)
class Manager_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00844ff0]
    ResourcePtr_004e53a0 Load(int iKind, const char* szName, int iA, int iB);
};

// src: GUESS (confidence: low) [0x00847730]
TypedPtr_00847730 Load_00847730(const char* szName, int iA, int iB)
{
    return TypedPtr_00847730(reinterpret_cast<Manager_004e53a0*>(Manager_004e4390::Get())->Load(8, szName, iA, iB).m_pResource);
}
