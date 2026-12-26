// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Empties a model: its lists, the objects it holds, and what its instances were set to.
// c5d-pch: vector
#include <vector>
// src: GUESS (confidence: low)
class Second_00566f00
{
public:
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
};
// src: GUESS (confidence: low)
class First_00566f00
{
public:
    // src: GUESS (confidence: low) [0x00850d20]
    void Clear();
    int m_ai00[23];
    int m_iModel;  // +0x5c, src: GUESS (confidence: low)
    int m_ai60[5];
};
// src: GUESS (confidence: low)
class Object_00569cc0
{
public:
    // src: GUESS (confidence: low) [0x00569cc0]
    void Clear();
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct Instance_00574ef0 : First_00566f00
{
    Object_00569cc0 m_kBones;  // +0x74, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shared_00850ed0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Shared_00850ed0();
    __forceinline void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }  // src: GUESS (confidence: low)
    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00574ef0
{
    __forceinline void Clear() { m_uiSize = 0; }  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Instances_00574ef0
{
    __forceinline Instance_00574ef0** begin() { return m_pData; }  // src: GUESS (confidence: low)
    __forceinline Instance_00574ef0** end() { return m_pData + m_uiSize; }  // src: GUESS (confidence: low)
    Instance_00574ef0** m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lists_00564800
{
public:
    // src: GUESS (confidence: low) [0x00564800]
    void ClearId(int iId);
};
// src: GUESS (confidence: low) [0x00c27228]
extern Lists_00564800 g_kLists_00c27228;
// src: GUESS (confidence: low)
class Model_005754e0
{
public:
    friend class Model_00578f60;
    private:
    // src: GUESS (confidence: low) [0x00574ef0]
    void Clear();
    int m_ai00[28];
    std::vector<Shared_00850ed0*> m_kObjects;  // +0x70, src: GUESS (confidence: low)
    List_00574ef0 m_k80;            // +0x80, src: GUESS (confidence: low)
    Instances_00574ef0 m_kInstances;  // +0x8c, src: GUESS (confidence: low)
    List_00574ef0 m_k98;            // +0x98, src: GUESS (confidence: low)
    List_00574ef0 m_ka4;            // +0xa4, src: GUESS (confidence: low)
    List_00574ef0 m_kb0;            // +0xb0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void ReleaseAll_00574ef0(std::vector<Shared_00850ed0*>& kObjects)
{
    for (std::vector<Shared_00850ed0*>::iterator itEnd = kObjects.end(), it = kObjects.begin(); it != itEnd; ++it)
        (*it)->Release();
}
void Model_005754e0::Clear()
{
    ((Second_00566f00*)this)->Clear();
    m_k98.Clear();
    m_k80.Clear();
    m_ka4.Clear();
    m_kb0.Clear();
    ReleaseAll_00574ef0(m_kObjects);
    m_kObjects.clear();
    for (Instance_00574ef0** ppkInstance = m_kInstances.begin(); ppkInstance != m_kInstances.end(); ++ppkInstance)
    {
        (*ppkInstance)->Clear();
        (*ppkInstance)->m_iModel = 0;
        (*ppkInstance)->m_kBones.Clear();
    }
    g_kLists_00c27228.ClearId((int)this);
}
