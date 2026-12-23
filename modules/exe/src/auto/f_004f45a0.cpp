// c5d-cflags: -/EHsc -/GL
// Adds a bone's name to the model's list of bones, unless it is already there. The list keeps the string pool's own copy
// of the name.
#include <new>
#include <string.h>

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x004f33d0]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    T* begin() { return &this->m_pData[0]; }
    // src: SDK
    T* end() { return &this->m_pData[this->m_uiCurrSize]; }
    // src: SDK
    unsigned int push_back(const T& kElement)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(kElement);
        return this->m_uiCurrSize++;
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_004f33d0
{
    // src: GUESS (confidence: medium)
    const char* m_szName;
};

// The engine's string pool.
// src: GUESS (confidence: low)
class StringPool_00481740
{
public:
    // src: GUESS (confidence: low) [0x00481680]
    void* Add(const char* szText);
};
// src: GUESS (confidence: low)
class Map_004fc6b0
{
public:
    // src: GUESS (confidence: low) [0x004817f0]
    const char* Find(int iId);
};
// src: GUESS (confidence: low)
class Service_0059f690;
// src: GUESS (confidence: low) [0x06027870]
extern Service_0059f690 g_kService_0059f690;

// src: GUESS (confidence: low)
class Model_004f5c70
{
public:
    // src: GUESS (confidence: low) [0x004f45a0]
    void AddBone(const char* szName);

    char m_ac0000[0x1420];
    FStaticVector<Elem_004f33d0, 64, true, 0x2a, 0> m_kBones;  // +0x1420, src: GUESS (confidence: medium)
};

void Model_004f5c70::AddBone(const char* szName)
{
    if (szName == 0)
        return;
    Elem_004f33d0* pEnd = m_kBones.end();
    for (Elem_004f33d0* pBone = m_kBones.begin(); pBone != pEnd; ++pBone)
    {
        if (strcmp(pBone->m_szName, szName) == 0)
            return;
    }
    Elem_004f33d0 kNew;
    kNew.m_szName = reinterpret_cast<Map_004fc6b0&>(g_kService_0059f690).Find((int)reinterpret_cast<StringPool_00481740&>(g_kService_0059f690).Add(szName));
    m_kBones.push_back(kNew);
}
