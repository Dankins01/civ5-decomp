// c5d-cflags: -/EHsc -/GL
// Puts an object on its owner's list and on the list of the ones that need work, and tells the object its place.
#include <new>

struct Ref_00780140;
// src: GUESS (confidence: low)
struct Target_00780140
{
    int m_i0;                  // src: GUESS (confidence: low)
    Ref_00780140* m_pkOwner;   // src: GUESS (confidence: low)
    void (*m_pfnReset)();      // src: GUESS (confidence: low)
    unsigned int m_uiIndex;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008638f0]
void Reset_00780140();
// src: GUESS (confidence: low)
struct Ref_00780140
{
    // src: GUESS (confidence: low)
    __forceinline Ref_00780140(Target_00780140* pkTarget) : m_pkTarget(pkTarget)
    {
        pkTarget->m_pfnReset = Reset_00780140;
        pkTarget->m_pkOwner = this;
    }
    Target_00780140* m_pkTarget;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ObjectPool_006a4750
{
public:
    // src: GUESS (confidence: low) [0x006a4750]
    void Grow(unsigned int uiFit);
};
// src: GUESS (confidence: low)
class IndexArray_0077f3d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int push_back(const unsigned int& uiIndex)
    {
        if (m_uiSize == m_uiMaxSize)
            reinterpret_cast<ObjectPool_006a4750*>(this)->Grow(m_uiMaxSize);
        new ((void*)&m_puiData[m_uiSize]) unsigned int(uiIndex);
        return m_uiSize++;
    }
    unsigned int* m_puiData;   // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Array_00780140
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Add(Target_00780140* pkTarget)
    {
        unsigned int uiSize = m_iSize;
        if (uiSize == m_iCapacity)
            Grow(uiSize + 1);
        Ref_00780140* pSlot = &m_pkItems[uiSize];
        m_iSize = uiSize + 1;
        new ((void*)pSlot) Ref_00780140(pkTarget);
    }
    Ref_00780140* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_iSize;     // src: GUESS (confidence: low)
    unsigned int m_iCapacity; // src: GUESS (confidence: low)

private:
    // src: GUESS (confidence: low) [0x0077f2a0]
    void Grow(int iSize);
};
// src: GUESS (confidence: low)
class Owner_0077f3d0
{
public:
    // src: GUESS (confidence: low) [0x0077f3d0]
    void Add(Target_00780140* pkTarget);

    char m_ac00[0x88];                // src: GUESS (confidence: low)
    Array_00780140 m_kObjects;        // src: GUESS (confidence: low)
    IndexArray_0077f3d0 m_kPending;   // src: GUESS (confidence: low)
};

void Owner_0077f3d0::Add(Target_00780140* pkTarget)
{
    if (pkTarget)
    {
        m_kObjects.Add(pkTarget);
        unsigned int uiIndex = m_kObjects.m_iSize;
        pkTarget->m_uiIndex = uiIndex - 1;
        m_kPending.push_back(uiIndex - 1);
    }
}
