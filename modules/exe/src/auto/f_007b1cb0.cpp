// c5d-cflags: -/EHsc -/GL
// Destructor of a screen of the mods: lets go of its picture, then its lists go.

class Resource_00622e00;
// src: GUESS (confidence: low) [0x004644d0]
void Release_004644d0(Resource_00622e00* pResource, int iOption);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
class Object_00407ec0
{
public:
    // src: GUESS (confidence: low) [0x00407ef0]
    virtual ~Object_00407ec0();
    char m_ac004[0x3f0];
};
// src: GUESS (confidence: low)
class Vector_007b1cb0
{
public:
    // src: SDK
    __forceinline ~Vector_007b1cb0()
    {
        Free(m_pData, m_uiCurrSize);
    }
    // src: SDK
    __forceinline void Free(void* p, unsigned int uiSize)
    {
        for (unsigned int ui = 0; ui < uiSize; ++ui)
        {
        }
        FreeAligned_004959d0(p);
    }
    // src: SDK
    __forceinline void clear()
    {
        Destroy();
        m_uiCurrSize = 0;
    }
    // src: SDK
    __forceinline void Destroy()
    {
        for (unsigned int ui = 0; ui < m_uiCurrSize; ++ui)
        {
        }
    }

    void* m_pData;                 // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
class Pool_007b1cb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Pool_007b1cb0()
    {
        m_uiFirstEmpty = 0x0fffffff;
        m_kData.clear();
        m_uiSize = 0;
    }

    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // src: GUESS (confidence: low)
    Vector_007b1cb0 m_kData;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_007b1cb0
{
public:
    Pool_007b1cb0 m_kPool;  // src: GUESS (confidence: low)
    int m_ai14[3];         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NodeList_00495980
{
public:
    // src: GUESS (confidence: low) [0x00495980]
    ~NodeList_00495980();
    int m_ai[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Results_007b5530
{
public:
    // src: GUESS (confidence: low) [0x00409860]
    ~Results_007b5530();
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_006d7950
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Host_006d7950();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) Screen_007b1cb0 : public Object_00407ec0
{
public:
    // src: GUESS (confidence: low) [0x007b1cb0]
    virtual ~Screen_007b1cb0();
private:
    List_007b1cb0 m_kFirst;              // +0x3f4, src: GUESS (confidence: low)
    List_007b1cb0 m_kSecond;             // +0x414, src: GUESS (confidence: low)
    int m_i434;                         // src: GUESS (confidence: low)
    Resource_00622e00* m_pPicture;      // +0x438, src: GUESS (confidence: low)
    NodeList_00495980 m_kKeys;          // +0x43c, src: GUESS (confidence: low)
    NodeList_00495980 m_kDone;          // +0x448, src: GUESS (confidence: low)
    Results_007b5530 m_kResults;        // +0x454, src: GUESS (confidence: low)
    Host_006d7950 m_kPath;              // +0x464, src: GUESS (confidence: low)
};
Screen_007b1cb0::~Screen_007b1cb0()
{
    if (m_pPicture)
    {
        Release_004644d0(m_pPicture, 1);
        m_pPicture = 0;
    }
}
