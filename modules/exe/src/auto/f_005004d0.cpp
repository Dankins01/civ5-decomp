// c5d-cflags: -/EHsc -/GL +/GS-
// Builds the shared model of an item from the units it is made of: binds each unit, takes over its mesh and its bones,
// and then starts the model.

// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);

// src: GUESS (confidence: low)
class Listener_00500140
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V01();  // src: GUESS (confidence: low)
    virtual void V02();  // src: GUESS (confidence: low)
    virtual void V03();  // src: GUESS (confidence: low)
    virtual void V04();  // src: GUESS (confidence: low)
    virtual void V05();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Listener_00500140() : m_iA(0), m_iB(0), m_iC(0) {}
    int m_iA;
    int m_iB;
    int m_iC;
};
// src: GUESS (confidence: low)
class Binder_00500140 : public Listener_00500140
{
public:
    // src: GUESS (confidence: low)
    __forceinline Binder_00500140(void* pTarget) : m_pTarget(pTarget) {}
    virtual void V00();  // src: GUESS (confidence: low)
    void* m_pTarget;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Asset_004faa20
{
public:
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
    // src: GUESS (confidence: low) [0x00850e90]
    bool HasEntries() const;
    char m_ac00[0x74];
    int* m_piMeshes;  // +0x74, src: GUESS (confidence: low)
    char m_ac78[8];
};
// src: GUESS (confidence: low)
class Counted_005004d0
{
public:
    virtual ~Counted_005004d0();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline void Unref()
    {
        if (--m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct RefPtr_005004d0
{
    // src: GUESS (confidence: low)
    __forceinline ~RefPtr_005004d0()
    {
        if (m_pObject)
            m_pObject->Unref();
    }
    Counted_005004d0* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_008519c0
{
public:
    // src: GUESS (confidence: low) [0x008519c0]
    ~Base_008519c0();
    char m_ac0000[0x13c4];
};
// src: GUESS (confidence: low)
class Model_00500140 : public Base_008519c0
{
public:
    // src: GUESS (confidence: low) [0x004fddb0]
    Model_00500140();
    __forceinline ~Model_00500140() { Reset(); }  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        ResetParts();
        m_ai13e8[8] = 0;
        m_ai13e8[9] = 0;
        m_ai13e8[5] = 0;
        m_ai13e8[12] = 0;
        m_ai13e8[6] = 0;
        m_ai13e8[10] = 0;
        m_ai13e8[11] = 0;
        m_ai13e8[2] = 0;
        m_ai13e8[0] = 0;
        m_ai13e8[1] = 0;
        m_ai13e8[3] = 0;
        m_ai13e8[4] = 0;
    }
    // src: GUESS (confidence: low) [0x004fcfa0]
    void ResetParts();
    // src: GUESS (confidence: low) [0x004ffba0]
    bool Begin(int iContext, void* pItems, int iMode);
    // src: GUESS (confidence: low) [0x00851dc0]
    void Load(int iMesh, Asset_004faa20* pkAsset);
    RefPtr_005004d0 m_kFirst;   // +0x13c4, src: GUESS (confidence: low)
    RefPtr_005004d0 m_kSecond;  // +0x13c8, src: GUESS (confidence: low)
    char m_ac13cc[0x1c];
    int m_ai13e8[13];  // counts, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Items_005004d0
{
    __forceinline Items_005004d0() : m_iCount(0), m_iMax(64) { m_pItems = m_aiStore; }  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~Items_005004d0()
    {
        if (m_pItems != m_aiStore)
            FreeAligned_004959d0(m_pItems);
    }
    int* m_pItems;
    int m_iCount;
    int m_iMax;
    int m_aiStore[64];
    bool m_bResized;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_005004d0
{
public:
    __forceinline Loader_005004d0() : m_iContext(0) {}  // src: GUESS (confidence: low)
    __forceinline ~Loader_005004d0() {}  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004fe0a0]
    void Init(void* pOwner, Listener_00500140* pListener, int iMode);
    // src: GUESS (confidence: low) [0x00567120]
    void AddAll(int iMesh, int iBinding);
    // src: GUESS (confidence: low) [0x004fe7d0]
    bool ReadBones(const char* szFile);
    int m_iContext;           // src: GUESS (confidence: low)
    Model_00500140 m_kModel;  // +0x04, src: GUESS (confidence: low)
    Items_005004d0 m_kItems;  // +0x1420, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unit_00500140
{
public:
    // src: GUESS (confidence: low) [0x00500140]
    void Bind(void* pTarget);
    char m_ac000[0x80];
    char m_acFile[0x440];    // +0x80, src: GUESS (confidence: low)
    Asset_004faa20 m_kAsset;  // +0x4c0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Units_005004d0
{
    Unit_00500140* m_pkUnits;  // src: GUESS (confidence: low)
    unsigned int m_uiUnits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitGroups_005004d0
{
    // src: GUESS (confidence: low)
    __forceinline bool Locate(unsigned int uiHandle, unsigned int* puiGroup, unsigned int* puiUnit) const
    {
        unsigned int uiGroup = 0;
        unsigned int uiLeft = m_uiGroups;
        if (uiLeft != 0)
        {
            Units_005004d0** ppkGroup = m_ppkGroups;
            do
            {
                unsigned int uiSize = (*ppkGroup)->m_uiUnits;
                --uiLeft;
                if (uiHandle < uiSize)
                {
                    *puiGroup = uiGroup;
                    *puiUnit = uiHandle;
                    return true;
                }
                uiHandle -= uiSize;
                ++uiGroup;
                ++ppkGroup;
            } while (uiLeft != 0);
        }
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool Find(unsigned int uiHandle, Unit_00500140*& pkUnit) const
    {
        unsigned int uiGroup;
        unsigned int uiUnit;
        if (Locate(uiHandle, &uiGroup, &uiUnit) && uiGroup < m_uiGroups)
        {
            Units_005004d0* pkGroup = m_ppkGroups[uiGroup];
            if (pkGroup && uiUnit < pkGroup->m_uiUnits)
            {
                pkUnit = &pkGroup->m_pkUnits[uiUnit];
                return true;
            }
        }
        return false;
    }
    Units_005004d0** m_ppkGroups;  // src: GUESS (confidence: low)
    unsigned int m_uiGroups;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_005004d0
{
    int m_ai00[3];
    UnitGroups_005004d0 m_kUnits;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_005004d0
{
    unsigned int m_uiUnit;  // src: GUESS (confidence: low)
    int m_iBinding;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00501950
{
    // src: GUESS (confidence: low) [0x005004d0]
    void Run(void* pHost, void* pContext);
    int m_i00;
    int m_iKind;                // +0x04, src: GUESS (confidence: low)
    char m_ac08[0x98];
    Asset_004faa20 m_kAsset;    // +0xa0, src: GUESS (confidence: low)
    Part_005004d0* m_pkParts;   // +0x120, src: GUESS (confidence: low)
    unsigned int m_uiParts;     // +0x124, src: GUESS (confidence: low)
};

void Item_00501950::Run(void* pHost, void* pContext)
{
    m_kAsset.Clear();
    Loader_005004d0 kLoader;
    Binder_00500140 kListener(pContext);
    kLoader.Init(&m_kAsset, &kListener, 0);
    for (unsigned int i = 0; i < m_uiParts; ++i)
    {
        int iBinding = m_pkParts[i].m_iBinding;
        const Part_005004d0& kPart = m_pkParts[i];
        Unit_00500140* pkUnit = 0;
        if (!((Host_005004d0*)pHost)->m_kUnits.Find(kPart.m_uiUnit, pkUnit))
            continue;
        pkUnit->m_kAsset.Clear();
        pkUnit->Bind(pContext);
        if (pkUnit->m_kAsset.HasEntries())
        {
            int iMesh = *pkUnit->m_kAsset.m_piMeshes;
            if (iMesh)
            {
                kLoader.m_kModel.Load(iMesh, &pkUnit->m_kAsset);
                kLoader.AddAll(iMesh, iBinding);
            }
            kLoader.ReadBones(pkUnit->m_acFile);
        }
    }
    if (m_iKind > 0)
        kLoader.m_kModel.Begin(kLoader.m_iContext, kLoader.m_kItems.m_pItems, 0);
}
