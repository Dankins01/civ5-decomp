// c5d-cflags: -/EHsc -/GL
// Gets a file's items from the cache, loads this object's mesh from them and adds them all under a key.

// src: GUESS (confidence: low)
class RefCounted_00571c60
{
public:
    // src: GUESS (confidence: low)
    virtual void Delete(int iFlags);
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iRefs <= 0)
            Delete(1);
    }
    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ItemList_00595bd0 : public RefCounted_00571c60
{
public:
    virtual void Slot04();  // src: GUESS (confidence: low)
    virtual void Slot08();  // src: GUESS (confidence: low)
    virtual void Slot0C();  // src: GUESS (confidence: low)
    virtual void Slot10();  // src: GUESS (confidence: low)
    virtual void Slot14();  // src: GUESS (confidence: low)
    virtual void Slot18();  // src: GUESS (confidence: low)
    virtual void Slot1C();  // src: GUESS (confidence: low)
    virtual void Slot20();  // src: GUESS (confidence: low)
    virtual void Slot24();  // src: GUESS (confidence: low)
    virtual void Slot28();  // src: GUESS (confidence: low)
    virtual void Slot2C();  // src: GUESS (confidence: low)
    virtual void Slot30();  // src: GUESS (confidence: low)
    virtual void Slot34();  // src: GUESS (confidence: low)
    virtual void SetMode(int iMode);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct Ref_00571c60
{
    // src: GUESS (confidence: low)
    __forceinline ~Ref_00571c60()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    T* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cache_0083ded0
{
public:
    // src: GUESS (confidence: low)
    virtual Ref_00571c60<ItemList_00595bd0> GetItems(const char* szName, int iMode, RefCounted_00571c60* pOptions);
};
// src: GUESS (confidence: low) [0x05de5dd8]
extern Cache_0083ded0* g_pCache_0083ded0;
// src: GUESS (confidence: low)
class Mesh_004fe300
{
public:
    // src: GUESS (confidence: low) [0x00851dc0]
    void Load(int iItems, int iMode);
    int m_i00;
};
// src: GUESS (confidence: low)
class Owner_00567120
{
public:
    // src: GUESS (confidence: low) [0x00567120]
    void AddAll(ItemList_00595bd0* pItems, int iKind);
    // src: GUESS (confidence: low) [0x00571c60]
    bool Load(const char* szName, int iKind, Ref_00571c60<RefCounted_00571c60> kOptions);
    int m_i00;
    Mesh_004fe300 m_kMesh;  // +0x04, src: GUESS (confidence: low)
};

bool Owner_00567120::Load(const char* szName, int iKind, Ref_00571c60<RefCounted_00571c60> kOptions)
{
    if (szName == 0)
        return false;
    Ref_00571c60<ItemList_00595bd0> kItems = g_pCache_0083ded0->GetItems(szName, 2, kOptions.m_pObject);
    if (kItems.m_pObject == 0)
        return false;
    kItems.m_pObject->SetMode(0);
    m_kMesh.Load((int)kItems.m_pObject, 0);
    AddAll(kItems.m_pObject, iKind);
    return true;
}
