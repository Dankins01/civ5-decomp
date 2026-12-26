// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes sure a model has at least a number of instances, and returns them.
#include <new>
#include <stddef.h>
// src: GUESS (confidence: low)
struct Elem_005708f0
{
    int m_ai[1];
};
// src: GUESS (confidence: low)
struct Elem_00589fe0
{
    int m_i;
};
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator {};
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
    class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void SetSize(unsigned int uiFit);
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // Adds an element at the end.
    // src: SDK
    __forceinline void push_back(const T& kElem)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (this->m_pData + this->m_uiCurrSize) T(kElem);
        ++this->m_uiCurrSize;
    }
};
// src: SDK [0x005708f0]
template <> void FFastVector<Elem_005708f0, true, 0x2e, 0>::SetSize(unsigned int);
// src: SDK [0x00589fe0]
template <> void FFastVector<Elem_00589fe0, true, 0x2e, 0>::GrowSize(unsigned int);
// src: GUESS (confidence: low)
class OwnerHolder_00850d00
{
public:
    // src: GUESS (confidence: low) [0x00850d00]
    OwnerHolder_00850d00();
    int m_ai00[24];
};
// src: GUESS (confidence: low)
struct List_00575a30
{
    __forceinline List_00575a30()
    {
        m_uiSize = 0;
        m_uiMax = 0;
        m_pData = 0;
    }  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Instance_00571930 : OwnerHolder_00850d00
{
    // The engine's tagged operator new.
    // src: SDK [0x0045e0a0]
    static void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
    __forceinline Instance_00571930() : m_fTime(0.0f) {}  // src: GUESS (confidence: low)
    float m_fTime;          // +0x60, src: GUESS (confidence: low)
    void* m_pkModel;        // +0x64, src: GUESS (confidence: low)
    List_00575a30 m_kParts;  // +0x68, src: GUESS (confidence: low)
    int m_i74;
    List_00575a30 m_kBones;  // +0x78, src: GUESS (confidence: low)
    int m_ai84[3];
};
// The path of the source file, passed on for tracking.
// src: EXE [0x0095c8ac]
extern const char g_szFile_0095c8ac[];
// src: GUESS (confidence: low)
class Model_00578f60
{
public:
    // src: GUESS (confidence: low) [0x005756a0]
    void Attach(Instance_00571930* pkInstance);
    // src: GUESS (confidence: low) [0x00575a30]
    Instance_00571930** GetInstances(unsigned int uiCount);
    int m_ai00[35];
    FFastVector<Elem_00589fe0, true, 0x2e, 0> m_kInstances;  // +0x8c, src: GUESS (confidence: low)
};
Instance_00571930** Model_00578f60::GetInstances(unsigned int uiCount)
{
    unsigned int uiOld = m_kInstances.m_uiCurrSize;
    if (uiCount > uiOld)
    {
        FFastVector<Elem_00589fe0, true, 0x2e, 0>& kInstances = m_kInstances;
        if (uiCount > kInstances.m_uiCurrMaxSize)
            ((FFastVector<Elem_005708f0, true, 0x2e, 0>&)kInstances).SetSize(uiCount);
        for (unsigned int i = uiOld; i < uiCount; ++i)
        {
            Instance_00571930* pkInstance = new(1, g_szFile_0095c8ac, 0xff, 0x2e, 0) Instance_00571930;
            Attach(pkInstance);
            kInstances.push_back(*(Elem_00589fe0*)&pkInstance);
        }
    }
    return (Instance_00571930**)m_kInstances.m_pData;
}
