// c5d-cflags: -/EHsc -/GL
// Destructor of an object that holds a drawable part and a list with room for a few entries built in.

// src: GUESS (confidence: medium) [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class Resource_00575590
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_00575590();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ref_00575590
{
    // src: GUESS (confidence: low)
    __forceinline ~Ref_00575590()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    Resource_00575590* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00575590
{
public:
    // src: GUESS (confidence: low) [0x00566c30]
    ~Base_00575590();
    char m_pad0000[0x141c];
};
// src: GUESS (confidence: low)
class Object_00571e60 : public Base_00575590
{
public:
    // src: GUESS (confidence: low) [0x00571e60]
    void Reset();
    // src: GUESS (confidence: low)
    __forceinline ~Object_00571e60() { Reset(); }
    Ref_00575590 m_kFirst;   // +0x141c, src: GUESS (confidence: low)
    Ref_00575590 m_kSecond;  // +0x1420, src: GUESS (confidence: low)
    int m_ai1424[0x14];
};
// src: GUESS (confidence: low)
struct List_00575590
{
    // src: GUESS (confidence: low)
    __forceinline ~List_00575590()
    {
        if (m_pData != m_aiLocal)
            FireFreeAligned(m_pData);
    }
    int* m_pData;      // src: GUESS (confidence: low)
    int m_iSize;       // src: GUESS (confidence: low)
    int m_iMax;        // src: GUESS (confidence: low)
    int m_aiLocal[4];  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00575590
{
public:
    // src: GUESS (confidence: low) [0x00575590]
    ~Owner_00575590();
    int m_00;
    Object_00571e60 m_kPart;  // +0x04, src: GUESS (confidence: low)
    List_00575590 m_kList;    // +0x1478, src: GUESS (confidence: low)
};

Owner_00575590::~Owner_00575590()
{
}
