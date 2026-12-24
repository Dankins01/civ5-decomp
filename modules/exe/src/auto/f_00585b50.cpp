// c5d-cflags: -/EHsc -/GL
// Closes a layout's scene: empties its models and lights, and gives its textures back.

// src: GUESS (confidence: low) [0x0056bc30]
void Begin_005853d0();
// src: GUESS (confidence: low) [0x00569d50]
void End_005853d0();
// src: GUESS (confidence: low)
class Model_005754e0
{
public:
    // src: GUESS (confidence: low) [0x00574ef0]
    void Clear_00585b50();
    int m_i00;
};
// src: GUESS (confidence: low)
class Scene_0056d0a0
{
public:
    // src: GUESS (confidence: low) [0x0056d0a0]
    void Close_00585b50();
    char m_ac000[0x510];
};
// src: GUESS (confidence: low)
class Owner_00566f00
{
public:
    // src: GUESS (confidence: low) [0x00566f00]
    void Clear_00585b50();
    char m_ac000[0x310];
};
// src: GUESS (confidence: low)
class FieldOwner_0052e7e0
{
public:
    // src: GUESS (confidence: low) [0x00626e20]
    void ClearField4();
    int m_ai00[5];
};
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern HandleUser_0082a0e0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
template <class T> struct Array_00585b50
{
    // src: GUESS (confidence: low)
    __forceinline T* begin() { return m_pData; }
    // src: GUESS (confidence: low)
    __forceinline T* end() { return m_pData + m_uiSize; }
    T* m_pData;             // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Leader_00585b50
{
    Model_005754e0* m_pModel;  // src: GUESS (confidence: low)
    char m_ac004[0x104];
};
// src: GUESS (confidence: low)
struct Material_00585b50
{
    int m_ai00[3];
    unsigned int m_uiTexture;  // +0x0c, src: GUESS (confidence: low)
    char m_ac10[0x90];
};
// src: GUESS (confidence: low)
class Item_0058a330
{
public:
    // src: GUESS (confidence: low) [0x00585b50]
    void Close();
    Array_00585b50<Leader_00585b50> m_kLeaders;      // src: GUESS (confidence: low)
    int m_ai0c[5];
    Scene_0056d0a0 m_kScene;                       // +0x020, src: GUESS (confidence: low)
    Owner_00566f00 m_kLights;                      // +0x530, src: GUESS (confidence: low)
    bool m_bClosed;                                // +0x840, src: GUESS (confidence: low)
    FieldOwner_0052e7e0 m_kNames;                  // +0x844, src: GUESS (confidence: low)
    Array_00585b50<Material_00585b50> m_kMaterials;  // +0x858, src: GUESS (confidence: low)
};

void Item_0058a330::Close()
{
    Begin_005853d0();
    m_bClosed = true;
    for (Leader_00585b50* it = m_kLeaders.begin(); it != m_kLeaders.end(); ++it)
        it->m_pModel->Clear_00585b50();
    m_kScene.Close_00585b50();
    m_kLights.Clear_00585b50();
    for (Material_00585b50* it = m_kMaterials.begin(); it != m_kMaterials.end(); ++it)
        g_pkTextures_0044d0f0->ReleaseHandle(it->m_uiTexture);
    m_kMaterials.m_uiSize = 0;
    m_kNames.ClearField4();
    End_005853d0();
}
