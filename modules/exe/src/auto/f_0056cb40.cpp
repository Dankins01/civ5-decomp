// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Lets go of what a renderer holds: tells the manager, releases the two resources and forgets the groups.
#include <stddef.h>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);

// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_0056cb40[];

// src: GUESS (confidence: low)
class Resource_0056cb40
{
public:
    virtual ~Resource_0056cb40();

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
class Manager_0056cb40
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_0056cb40(int iMode);
    // src: GUESS (confidence: low) [0x008449a0]
    void Forget(Resource_0056cb40* pResource, int iMode, float fTime);

    static Manager_0056cb40* Get()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_0056cb40, 0x22, 2, 0) Manager_0056cb40(0);
        return ms_pInstance;
    }

    static Manager_0056cb40* Get2()
    {
        if (!ms_pInstance)
            Create();
        return ms_pInstance;
    }
    static void Create() { ms_pInstance = new (1, g_szFile_0056cb40, 0x22, 2, 0) Manager_0056cb40(0); }
    static void ForgetFirst(Resource_0056cb40* pResource) { Get()->Forget(pResource, 1, 0.0f); }
    static void ForgetFirst(Resource_0056cb40* pResource, int iMode, float fTime) { Get()->Forget(pResource, iMode, fTime); }
    static bool Exists() { return Get() != 0; }
    static void ForgetResource(Resource_0056cb40* pResource)
    {
        if (Get() != 0)
            Get()->Forget(pResource, 1, 0.0f);
    }

    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_0056cb40* ms_pInstance;
    // src: GUESS (confidence: low)
    char m_acData[0x17c];
};

// src: GUESS (confidence: low)
class Renderer_0056cb40
{
public:
    // src: GUESS (confidence: low) [0x0056cb40]
    void Release();

    char m_acPad0000[0x13c8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Resource_0056cb40* m_pFirst;
    // src: GUESS (confidence: low)
    Resource_0056cb40* m_pSecond;
    // src: GUESS (confidence: low)
    void** m_ppGroups;
    char m_acPad[0x34];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiGroups;
};

void Renderer_0056cb40::Release()
{
    if (Manager_0056cb40::Get() != 0)
    {
        Resource_0056cb40* pFirst = m_pFirst;
        Manager_0056cb40::Get()->Forget(pFirst, 1, 0.0f);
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
