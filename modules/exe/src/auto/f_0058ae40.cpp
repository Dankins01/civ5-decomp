// c5d-cflags: -/EHsc -/GL
// Constructor of an object that holds, among others, a pooled list, a set, two cameras and a lock.

// src: GUESS (confidence: low)
class Pool_0058ae40
{
public:
    Pool_0058ae40() { Clear(); }
    __forceinline void Clear()
    {
        m_uiFirstEmpty = 0xfffffff;
        m_uiSize = 0;
        m_uiNodes = 0;
        m_uiMaxNodes = 0;
        m_pkNodes = 0;
    }

    unsigned int m_uiFirstEmpty;
    unsigned int m_uiSize;
    void* m_pkNodes;
    unsigned int m_uiNodes;
    unsigned int m_uiMaxNodes;
};

// src: GUESS (confidence: low)
class List_0058ae40
{
public:
    List_0058ae40(int iGrow) : m_iGrow(iGrow), m_uiSize(0), m_uiFirst(0xfffffff), m_uiLast(0xfffffff) {}

    int m_iGrow;
    Pool_0058ae40 m_kPool;
    unsigned int m_uiSize;
    unsigned int m_uiFirst;
    unsigned int m_uiLast;
};

// src: GUESS (confidence: low)
class Set_0058ae40
{
public:
    Set_0058ae40() { Init(); }
    // src: GUESS (confidence: low) [0x00572610]
    void Init();

    int m_ai00[7];
};

// src: GUESS (confidence: low)
class Object_0058ae40
{
public:
    // src: GUESS (confidence: low) [0x00580ef0]
    Object_0058ae40();
    int m_ai00[0x1900];
};

// src: GUESS (confidence: low)
class Textures_0058ae40
{
public:
    // src: GUESS (confidence: low) [0x005904a0]
    Textures_0058ae40();
    int m_ai00[0xf3];
};

// src: GUESS (confidence: low)
class Camera_0058ae40
{
public:
    // src: GUESS (confidence: low) [0x0084b120]
    Camera_0058ae40(float fAngle);
    int m_ai00[0x36];
};

// src: GUESS (confidence: low)
class Playback_0058ae40
{
public:
    // src: GUESS (confidence: low) [0x00595390]
    Playback_0058ae40();
    int m_ai00[0x10];
};

// src: GUESS (confidence: low)
class Vector_0058ae40
{
public:
    Vector_0058ae40()
    {
        m_pvLast = 0;
        m_pvEnd = 0;
        m_pvFirst = 0;
    }

    int m_i00;
    void* m_pvFirst;
    void* m_pvLast;
    void* m_pvEnd;
};

// src: GUESS (confidence: low)
class Lock_0058ae40
{
public:
    // src: GUESS (confidence: medium) [0x0045e0f0]
    Lock_0058ae40();
    int m_ai00[6];
};

// src: GUESS (confidence: low)
class Scene_0058ae40
{
public:
    Scene_0058ae40();

private:
    List_0058ae40 m_kList;
    Set_0058ae40 m_kSet;
    Object_0058ae40 m_kObject;
    Textures_0058ae40 m_kTextures;
    int m_i680c;
    Camera_0058ae40 m_kCamera;
    Camera_0058ae40 m_kOtherCamera;
    bool m_b69c0;
    int m_i69c4;
    Playback_0058ae40 m_kPlayback;
    bool m_b6a08;
    bool m_b6a09;
    bool m_b6a0a;
    bool m_b6a0b;
    bool m_b6a0c;
    bool m_b6a0d;
    bool m_b6a0e;
    int m_ai6a10[2];
    Vector_0058ae40 m_kItems;
    Lock_0058ae40 m_kLock;
};

// src: GUESS (confidence: low) [0x0058ae40]
Scene_0058ae40::Scene_0058ae40()
    : m_kList(8), m_i680c(0), m_kCamera(45.0f), m_kOtherCamera(45.0f), m_b69c0(false), m_b6a08(false), m_b6a09(false), m_b6a0a(false),
      m_b6a0b(false), m_b6a0d(true), m_b6a0e(true)
{
}
