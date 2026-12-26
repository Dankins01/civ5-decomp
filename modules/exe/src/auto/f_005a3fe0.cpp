// c5d-cflags: -/EHsc -/GL
// Empties the terrain: ends its lists, its textures and its pieces.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Host_0059f5e0
{
public:
    // src: GUESS (confidence: low) [0x005a3960]
    void Clear();
};
// src: GUESS (confidence: low)
class Object_0084c200
{
public:
    // src: GUESS (confidence: low) [0x0084c200]
    Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bfd0]
    virtual ~Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bf80]
    bool Start();
    // src: GUESS (confidence: low) [0x0084bb60]
    bool Close();
    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Timelines_005ca440 : public Object_0084c200
{
public:
    virtual void Load();
};
// src: GUESS (confidence: low)
class Member_0085bfc0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Member_0085bfc0();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mesh_005a3620
{
public:
    // src: GUESS (confidence: low) [0x00850da0]
    ~Mesh_005a3620();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct First_005a3fe0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Member_0085bfc0 m_kMember;  // src: GUESS (confidence: low)
    int m_ai0c[26];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Second_005a3fe0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    Mesh_005a3620 m_kMesh;  // src: GUESS (confidence: low)
    int m_ai14[23];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct Items_005a3fe0
{
    __forceinline void Clear()
    {
        Destroy(m_akItems, m_uiCount);
        m_uiCount = 0;
    }
    __forceinline void Destroy(T* pkItem, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pkItem[i].~T();
    }
    T* m_akItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct List_005a3fe0
{
    __forceinline void Clear()
    {
        m_uiFirst = 0xfffffff;
        m_kItems.Clear();
        m_iSize = 0;
    }
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    Items_005a3fe0<T> m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Data_005a3fe0
{
public:
    // src: GUESS (confidence: low) [0x0085db10]
    void Shut();
    virtual ~Data_005a3fe0();
};
// src: GUESS (confidence: low)
class Object_005a0e20
{
public:
    // src: GUESS (confidence: low) [0x005a0e20]
    void Release();
    char m_ac00[0x14948];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Task_0044d0f0
{
public:
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void DeleteTask(Task_0044d0f0* pkTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Skin_005a3fe0
{
public:
    // src: GUESS (confidence: low) [0x004d73c0]
    ~Skin_005a3fe0();
    char m_ac00[0xb0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Piece_005a3fe0
{
public:
    void operator delete[](void* pBlock) { FStringFree(pBlock); }
    char m_ac000[0x84c];  // src: GUESS (confidence: low)
    Skin_005a3fe0 m_kSkin;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0085b020]
void DefaultFunc_0085b020();
// src: GUESS (confidence: low)
class Loader_005a3fe0
{
public:
    // src: GUESS (confidence: low) [0x005a9980]
    void Clear();
    char m_ac00[0x40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class System_0059dc20
{
public:
    // src: GUESS (confidence: low) [0x005a3fe0]
    void Clear();
    int m_ai00000[2];  // src: GUESS (confidence: low)
    Data_005a3fe0* m_pkData;  // src: GUESS (confidence: low)
    Piece_005a3fe0* m_akPieces;  // src: GUESS (confidence: low)
    char m_ac00010[0x14c];  // src: GUESS (confidence: low)
    Loader_005a3fe0 m_kLoader;  // src: GUESS (confidence: low)
    Object_005a0e20 m_kTiles;  // src: GUESS (confidence: low)
    int m_ai14ae4[3];  // src: GUESS (confidence: low)
    Task_0044d0f0* m_pkTask;  // src: GUESS (confidence: low)
    char m_ac14af4[0x3200];  // src: GUESS (confidence: low)
    int m_i17cf4;  // src: GUESS (confidence: low)
    int m_i17cf8;  // src: GUESS (confidence: low)
    int m_i17cfc;  // src: GUESS (confidence: low)
    char m_ac17d00[0x68];  // src: GUESS (confidence: low)
    List_005a3fe0<First_005a3fe0> m_kFirst;  // src: GUESS (confidence: low)
    char m_ac17d78[0x14];  // src: GUESS (confidence: low)
    List_005a3fe0<int> m_kMiddle;  // src: GUESS (confidence: low)
    char m_ac17d9c[0x10];  // src: GUESS (confidence: low)
    List_005a3fe0<Second_005a3fe0> m_kSecond;  // src: GUESS (confidence: low)
    char m_ac17dbc[0x2c];  // src: GUESS (confidence: low)
    unsigned int m_uiPieces;  // src: GUESS (confidence: low)
};

void System_0059dc20::Clear()
{
    ((Host_0059f5e0*)this)->Clear();
    m_kFirst.Clear();
    m_kMiddle.Clear();
    m_kSecond.Clear();
    if (m_pkData)
    {
        m_pkData->Shut();
        delete m_pkData;
        m_pkData = 0;
    }
    m_kTiles.Release();
    if (m_pkTask)
    {
        g_pkTextures_0044d0f0->DeleteTask(m_pkTask);
        m_pkTask = 0;
        m_ai14ae4[0] = 0;
        m_ai14ae4[1] = 0;
        m_ai14ae4[2] = 0;
        m_i17cf4 = 1;
        m_i17cf8 = 0;
        m_i17cfc = 0;
    }
    delete[] m_akPieces;
    m_akPieces = 0;
    Timelines_005ca440 kPart;
    kPart.Start();
    m_kLoader.Clear();
    kPart.Close();
    if (m_uiPieces > 0)
        ((Member_0085bfc0*)&m_akPieces[0].m_kSkin)->~Member_0085bfc0();
}
