// c5d-cflags: -/EHsc -/GL
// Loads the models of the leader view again, by their files or for another kind of scene, and starts them from the beginning.
class Model_00578fe0
{
public:
    // src: GUESS (confidence: low) [0x00578fe0]
    bool Reload(int iName);
};
class Model_00578f60
{
public:
    // src: GUESS (confidence: low) [0x00578f60]
    bool Reload(int iName, int iKind, int iArgument);
};
class Item_005857e0
{
public:
    // src: GUESS (confidence: low) [0x00579050]
    void Reset();

    char m_ac00[0x64];
    class List_00570860* m_pkList;  // src: GUESS (confidence: low)
};
class LevelA_005857e0
{
public:
    // src: GUESS (confidence: low) [0x00567920]
    void Reset();

    int m_i0;
};
class Camera_00569450
{
public:
    // src: GUESS (confidence: low) [0x00569450]
    void Reset(int iStart);
};
class LevelB_005857e0
{
public:
    // src: GUESS (confidence: low) [0x0056dd20]
    void Reset();

    int m_i0;
};
class Level_0056fec0
{
public:
    // src: GUESS (confidence: low) [0x0056fec0]
    void Restart(void* pStart);
};
class Class_008eb120;
class Owner_005909c0;
class List_00570860
{
public:
    // src: GUESS (confidence: low) [0x00570860]
    void AddTo(Class_008eb120* pkItem, Owner_005909c0* pkOwner);
};
class Owner_00590910
{
public:
    // src: GUESS (confidence: low) [0x00590910]
    void RecountTotals();
};
// src: GUESS (confidence: low) [0x0056bc30]
void InitPair_006eda70();
// src: GUESS (confidence: low) [0x00569d50]
void ReleasePair_00569d50();

struct Part_00585a10
{
    void* m_pkModel;  // src: GUESS (confidence: low)
    char m_acName[0x104];  // src: GUESS (confidence: low)
};
template <class T>
struct Array_00585a10
{
    // src: GUESS (confidence: low)
    T* begin() { return m_pkFirst; }
    // src: GUESS (confidence: low)
    T* end() { return m_pkFirst + m_iCount; }

    T* m_pkFirst;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_i8;
};

class Scene_00585a10
{
public:
    // src: GUESS (confidence: low) [0x00585a10]
    void Reload(int iArgument);

    Array_00585a10<Part_00585a10> m_kParts;  // src: GUESS (confidence: low)
    Array_00585a10<Item_005857e0*> m_kItems;  // src: GUESS (confidence: low)
    int m_ai18[2];
    LevelB_005857e0 m_kLevelB;  // src: GUESS (confidence: low)
    char m_ac024[0x50c];
    LevelA_005857e0 m_kLevelA;  // src: GUESS (confidence: low)
    char m_ac534[0x100];
    char m_acStartB[0x104];  // src: GUESS (confidence: low)
    char m_acStartA[0x104];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    bool m_bLoaded;  // src: GUESS (confidence: low)
    int m_ai844[26];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    int m_ai8b0[2];
    bool m_bByFile;  // src: GUESS (confidence: low)
};

void Scene_00585a10::Reload(int iArgument)
{
    InitPair_006eda70();
    m_bLoaded = false;
    if (m_bByFile)
    {
        for (Part_00585a10* pkPart = m_kParts.begin(); pkPart != m_kParts.end(); ++pkPart)
            ((Model_00578fe0*)pkPart->m_pkModel)->Reload((int)pkPart->m_acName);
    }
    else
    {
        for (Part_00585a10* pkPart = m_kParts.begin(); pkPart != m_kParts.end(); ++pkPart)
            ((Model_00578f60*)pkPart->m_pkModel)->Reload((int)pkPart->m_acName, m_iKind, iArgument);
        ((Level_0056fec0&)m_kLevelB).Restart(m_acStartB);
        ((Camera_00569450&)m_kLevelA).Reset((int)m_acStartA);
    }
    for (Item_005857e0** ppkItem = m_kItems.begin(); ppkItem != m_kItems.end(); ++ppkItem)
        (*ppkItem)->Reset();
    m_kLevelA.Reset();
    m_kLevelB.Reset();
    m_fTime = 0.0f;
    for (Item_005857e0** ppkItem = m_kItems.begin(); ppkItem != m_kItems.end(); ++ppkItem)
        (*ppkItem)->m_pkList->AddTo((Class_008eb120*)*ppkItem, (Owner_005909c0*)m_ai844);
    ((Owner_00590910*)m_ai844)->RecountTotals();
    ReleasePair_00569d50();
}
