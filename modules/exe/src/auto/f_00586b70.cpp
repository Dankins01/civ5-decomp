// c5d-cflags: -/EHsc -/GL
// Takes a screen's layout down: gives back its textures and models, then frees its lists.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
struct StringData_00586b70
{
    // src: GUESS (confidence: low) [0x0045e5c0]
    static StringData_00586b70* GetInitData();

    int m_iRefs;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
    char m_szText[4];  // +0xc
};

// src: GUESS (confidence: low)
class String_00586b70
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00586b70() : m_szText(StringData_00586b70::GetInitData()->m_szText) {}

    // src: GUESS (confidence: low)
    __forceinline ~String_00586b70()
    {
        StringData_00586b70* pBlock = (StringData_00586b70*)(m_szText - 12);
        if (pBlock != 0 && pBlock != StringData_00586b70::GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_szText = 0;
        m_szText = StringData_00586b70::GetInitData()->m_szText;
    }
    char* m_szText;
};

// src: GUESS (confidence: low) [0x0082a0e0]
class Textures_004fb860
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int Release(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004fb860* g_pkTextures_004fb860;
// src: GUESS (confidence: low)
class Model_005754e0
{
public:
    // src: GUESS (confidence: low) [0x005754e0]
    ~Model_005754e0();
    char m_ac00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Effect_00586b70
{
public:
    // src: GUESS (confidence: low) [0x00850da0]
    ~Effect_00586b70();
    char m_ac00[0x60];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ModelBase_00586b70
{
public:
    // src: GUESS (confidence: low) [0x00851010]
    ~ModelBase_00586b70();
    char m_ac00[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00586b70
{
public:
    // src: GUESS (confidence: low) [0x00566ee0]
    ~Owner_00586b70();
    char m_ac00[0x100];  // src: GUESS (confidence: low)
};
template <class T, int iCount>
// src: GUESS (confidence: low)
struct SmallVector_00586b70
{
    // src: GUESS (confidence: low)
    __forceinline ~SmallVector_00586b70()
    {
        if (m_pk != (T*)m_ac)
            FireFreeAligned(m_pk);
    }
    T* m_pk;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
    char m_ac[iCount];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00586b70
{
    Model_005754e0* m_pModel;  // src: GUESS (confidence: low)
    int m_ai04[65];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Texture_00586b70
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    unsigned int m_uiHandle;  // src: GUESS (confidence: low)
    int m_ai10[36];  // src: GUESS (confidence: low)
};
template <class T>
// src: GUESS (confidence: low)
struct Vector_00586b70
{
    // src: GUESS (confidence: low)
    __forceinline ~Vector_00586b70() { FireFreeAligned(m_pk); }
    // src: GUESS (confidence: low)
    __forceinline T* begin() { return m_pk; }
    // src: GUESS (confidence: low)
    __forceinline T* end() { return m_pk + m_uiSize; }
    T* m_pk;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scene_00586b70 : public ModelBase_00586b70
{
    Effect_00586b70 m_kEffect;  // src: GUESS (confidence: low)
    SmallVector_00586b70<int, 0x1a4> m_k0e0;  // src: GUESS (confidence: low)
    SmallVector_00586b70<int, 0xe4> m_k290;  // src: GUESS (confidence: low)
    SmallVector_00586b70<int, 0x100> m_k380;  // src: GUESS (confidence: low)
    char m_acMore[0x510 - 0x48c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layout_004ba590
{
public:
    // src: GUESS (confidence: low) [0x00586b70]
    ~Layout_004ba590();
    // src: GUESS (confidence: low) [0x00585b50]
    void Close();

    Vector_00586b70<Item_00586b70> m_kItems;  // src: GUESS (confidence: low)
    Vector_00586b70<int> m_k00c;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    Scene_00586b70 m_kScene;  // src: GUESS (confidence: low)
    Owner_00586b70 m_k530;  // src: GUESS (confidence: low)
    String_00586b70 m_str630;  // src: GUESS (confidence: low)
    char m_ac634[0x208];  // src: GUESS (confidence: low)
    String_00586b70 m_str83c;  // src: GUESS (confidence: low)
    int m_i840;  // src: GUESS (confidence: low)
    Vector_00586b70<int> m_k844;  // src: GUESS (confidence: low)
    int m_ai850[2];  // src: GUESS (confidence: low)
    Vector_00586b70<Texture_00586b70> m_kTextures;  // src: GUESS (confidence: low)
};

Layout_004ba590::~Layout_004ba590()
{
    Close();
    for (Texture_00586b70* p = m_kTextures.begin(); p != m_kTextures.end(); ++p)
        g_pkTextures_004fb860->Release(p->m_uiHandle);
    for (Item_00586b70* p = m_kItems.begin(); p != m_kItems.end(); ++p)
        delete p->m_pModel;
}
