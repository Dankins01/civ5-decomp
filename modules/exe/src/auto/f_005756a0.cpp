// c5d-cflags: -/EHsc -/GL
// Fits an instance to a model: its parts, its constants and its bones.
#include <string.h>
// src: GUESS (confidence: low)
struct Elem_00591ba0
{
    int m_ai[4];  // src: GUESS (confidence: low)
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
    __forceinline void Append(const T* pkFrom, unsigned int uiCount)
    {
        unsigned int uiNew = this->m_uiCurrSize + uiCount;
        if (uiNew > this->m_uiCurrMaxSize)
            GrowSize(uiNew);
        memcpy(this->m_pData + this->m_uiCurrSize, pkFrom, uiCount * sizeof(T));
        this->m_uiCurrSize = uiNew;
    }
    // src: SDK
    __forceinline void Append(const FFastVector& kOther) { Append(kOther.m_pData, kOther.m_uiCurrSize); }
    // src: SDK
    __forceinline void Clear() { this->m_uiCurrSize = 0; }
    // src: SDK
    void GrowSize(unsigned int uiCount);
};
typedef FFastVector<Elem_00591ba0, true, 0x2e, 0> Parts_005756a0;
// src: SDK [0x00591ba0]
template <> void FFastVector<Elem_00591ba0, true, 0x2e, 0>::GrowSize(unsigned int);
// src: GUESS (confidence: low)
class MemberGetter_008eb130
{
public:
    // src: GUESS (confidence: low) [0x00850d70]
    int GetMember() const;
};
// src: GUESS (confidence: low)
class FieldHolder_005c3e30
{
public:
    // src: GUESS (confidence: low) [0x007970c0]
    int GetValue() const;
};
// src: GUESS (confidence: low)
struct UnkRecord30
{
    // src: GUESS (confidence: low) [0x00862dc0]
    int GetField30() const;
};
// src: GUESS (confidence: low) [0x0084b2f0]
void Name_0084b2f0(int iNames, int iBones, int iSkeleton);
// src: GUESS (confidence: low)
class Bones_005756a0
{
public:
    // src: GUESS (confidence: low) [0x00569ae0]
    void Build(void* pkTransform, void* pkFrom, unsigned int uiCount);
    int m_i00;  // src: GUESS (confidence: low)
};
class Model_00578f60;
// src: GUESS (confidence: low)
struct Instance_00571930
{
    int m_ai00[4];
    char m_acTransform[0x54];  // +0x10, src: GUESS (confidence: low)
    Model_00578f60* m_pkModel;  // +0x64, src: GUESS (confidence: low)
    Parts_005756a0 m_kParts;    // +0x68, src: GUESS (confidence: low)
    Bones_005756a0 m_kBones;    // +0x74, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00571930
{
public:
    // src: GUESS (confidence: low) [0x00571930]
    void SetConstants(Instance_00571930* pkInstance);
};
// src: GUESS (confidence: low)
struct Setup_005756a0
{
    Setup_005756a0() {}  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00506b40]
    void Run(Model_00578f60* pkModel, Instance_00571930* pkInstance, int iWhat, int iFirst, int iLast);
};
// src: GUESS (confidence: low)
class Model_00578f60
{
public:
    // src: GUESS (confidence: low) [0x005756a0]
    void Attach(Instance_00571930* pkInstance);
    int m_ai00[38];
    Parts_005756a0 m_kParts;     // +0x98, src: GUESS (confidence: low)
    int m_aia4[3];
    void* m_pkBones;             // +0xb0, src: GUESS (confidence: low)
    unsigned int m_uiBones;      // +0xb4, src: GUESS (confidence: low)
};
void Model_00578f60::Attach(Instance_00571930* pkInstance)
{
    Setup_005756a0().Run(this, pkInstance, 0x1f, -1, 0);
    pkInstance->m_kParts.Clear();
    pkInstance->m_kParts.Append(m_kParts);
    pkInstance->m_pkModel = this;
    Name_0084b2f0(((const UnkRecord30*)pkInstance)->GetField30(),
        ((const FieldHolder_005c3e30*)pkInstance)->GetValue(), ((const MemberGetter_008eb130*)pkInstance)->GetMember());
    ((Object_00571930*)this)->SetConstants(pkInstance);
    if (m_uiBones != 0)
        pkInstance->m_kBones.Build(pkInstance->m_acTransform, m_pkBones, m_uiBones);
}
