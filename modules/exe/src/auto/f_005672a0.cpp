// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Lets go of what a renderer holds: tells the manager, releases the two resources and forgets the groups.
#include <stddef.h>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);

// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_005672a0[];

// src: GUESS (confidence: low)
class Resource_005672a0
{
public:
    virtual ~Resource_005672a0();

    void Release()
    {
        AddRefs(-1);
    }

    void AddRefs(int iRefs)
    {
        m_iRefs += iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    // src: GUESS (confidence: low)
    int m_iRefs;
};

// src: GUESS (confidence: low)
class Manager_005672a0
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_005672a0(int iMode);
    // src: GUESS (confidence: low) [0x008449a0]
    void Forget(Resource_005672a0* pResource, int iMode, float fTime);

    static Manager_005672a0* Get()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_005672a0, 0x22, 2, 0) Manager_005672a0(0);
        return ms_pInstance;
    }

    static Manager_005672a0* Get2()
    {
        if (!ms_pInstance)
            Create();
        return ms_pInstance;
    }
    static void Create() { ms_pInstance = new (1, g_szFile_005672a0, 0x22, 2, 0) Manager_005672a0(0); }
    static void ForgetFirst(Resource_005672a0* pResource) { Get()->Forget(pResource, 1, 0.0f); }
    static void ForgetFirst(Resource_005672a0* pResource, int iMode, float fTime) { Get()->Forget(pResource, iMode, fTime); }
    static bool Exists() { return Get() != 0; }
    static void ForgetResource(Resource_005672a0* pResource)
    {
        if (Get() != 0)
            Get()->Forget(pResource, 1, 0.0f);
    }

    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_005672a0* ms_pInstance;
    // src: GUESS (confidence: low)
    char m_acData[0x17c];
};

// src: GUESS (confidence: low)
class Renderer_005672a0
{
public:
    // src: GUESS (confidence: low) [0x005672a0]
    void Release();

    char m_acPad0000[0x13cc];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Resource_005672a0* m_pFirst;
    // src: GUESS (confidence: low)
    Resource_005672a0* m_pSecond;
    // src: GUESS (confidence: low)
    void** m_ppGroups;
    char m_acPad[0x34];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiGroups;
};

void Renderer_005672a0::Release()
{
    if (Manager_005672a0::Get() != 0)
    {
        Resource_005672a0* pFirst = m_pFirst;
        Manager_005672a0::Get()->Forget(pFirst, 1, 0.0f);
    }
    if (m_pFirst != 0)
    {
        m_pFirst->Release();
        m_pFirst = 0;  // src: GUESS (confidence: low)
    }
    if (m_pSecond != 0)
    {
        m_pSecond->Release();
        m_pSecond = 0;  // src: GUESS (confidence: low)
    }
    m_ppGroups = 0;  // src: GUESS (confidence: low)
    m_uiGroups = 0;  // src: GUESS (confidence: low)
}
