// c5d-cflags: -/EHsc -/GL
// Keeps a fight for later: who fought, a copy of the fighter, and the two results.
#include <memory>

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    // src: SDK
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}
    // src: SDK
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
    class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void SetSize(unsigned int uiFit);
    // src: SDK
    unsigned int push_back(const T& element);
    // src: SDK
    __forceinline void setsize(unsigned int uiSize)
    {
        SetSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
};
// src: GUESS (confidence: low)
struct Object_00665f00
{
    int m_iUnknown;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Derived_0066a250 : public Object_00665f00
{
};
// src: LIB [0x0066a250]
template <> template <> std::tr1::shared_ptr<Object_00665f00>::shared_ptr(Derived_0066a250*);
// src: GUESS (confidence: low)
class Unit_0066d310
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual int __stdcall GetID();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual Derived_0066a250* __stdcall Clone();
};
// src: GUESS (confidence: low)
struct Elem_0066b940
{
    Elem_0066b940(int iA, Unit_0066d310* pUnit, Derived_0066a250* p, int iC, int iD) : m_i00(iA),
        m_i04(pUnit->GetID()), m_spObject(p), m_i10(iC), m_i14(iD) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Object_00665f00> m_spObject;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: SDK [0x0066d080]
template <> unsigned int FFastVector<Elem_0066b940, true, 0x2d, 0>::push_back(const Elem_0066b940&);
// src: GUESS (confidence: low)
class UnkIface_0066a390
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V3a();
    virtual void __stdcall V3b();
    virtual void __stdcall V3c();
    virtual void __stdcall V3d();
    virtual void __stdcall V3e();
    virtual void __stdcall V3f();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    virtual void __stdcall V42();
    virtual void __stdcall V43();
    virtual void __stdcall V44();
    virtual void __stdcall V45();
    virtual void __stdcall V46();
    virtual void __stdcall V47();
    virtual void __stdcall V48();
    virtual void __stdcall V49();
    virtual void __stdcall V4a();
    virtual void __stdcall V4b();
    virtual void __stdcall V4c();
    virtual void __stdcall V4d();
    virtual void __stdcall V4e();
    virtual void __stdcall V4f();
    virtual void __stdcall V50();
    virtual void __stdcall V51();
    virtual void __stdcall V52();
    virtual void __stdcall V53();
    virtual void __stdcall V54();
    virtual void __stdcall V55();
    virtual void __stdcall V56();
    virtual void __stdcall V57();
    virtual void __stdcall V58();
    virtual void __stdcall V59();
    virtual void __stdcall V5a();
    virtual void __stdcall V5b();
    virtual void __stdcall V5c();
    virtual void __stdcall V5d();
    virtual void __stdcall V5e();
    virtual void __stdcall V5f();
    virtual void __stdcall V60();
    virtual void __stdcall V61();
    virtual void __stdcall V62();
    virtual void __stdcall V63();
    virtual void __stdcall V64();
    virtual void __stdcall V65();
    virtual void __stdcall V66();
    virtual void __stdcall V67();
    virtual void __stdcall V68();
    virtual void __stdcall V69();
    virtual void __stdcall V6a();
    virtual void __stdcall V6b();
    virtual void __stdcall V6c();
    virtual void __stdcall V6d();
    virtual void __stdcall V6e();
    virtual void __stdcall V6f();
    virtual void __stdcall V70();
    virtual void __stdcall V71();
    virtual void __stdcall V72();
    virtual void __stdcall V73();
    virtual void __stdcall V74();
    virtual void __stdcall V75();
    virtual void __stdcall V76();
    virtual void __stdcall V77();
    virtual void __stdcall V78();
    virtual void __stdcall V79();
    virtual void __stdcall V7a();
    virtual void __stdcall V7b();
    virtual bool __stdcall IsRunning();
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~OwnedUnkHandle_0066a390()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline UnkIface_0066a390* Detach()
    {
        UnkIface_0066a390* p = m_p;
        m_p = 0;
        return p;
    }
    UnkIface_0066a390* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
class Panel_00673b40
{
public:
    // src: GUESS (confidence: low) [0x0066d310]
    void OnFight(int iKind, Unit_0066d310* pUnit, int iA, int iB);
private:
    char m_ac000[0x280];
    FFastVector<Elem_0066b940, true, 0x2d, 0> m_kFights;  // +0x280, src: GUESS (confidence: low)
};

void Panel_00673b40::OnFight(int iKind, Unit_0066d310* pUnit, int iA, int iB)
{
    if (MakeHandle_0066a390().m_p->IsRunning())
    {
        Elem_0066b940 kFight(iKind, pUnit, pUnit->Clone(), iA, iB);
        m_kFights.push_back(kFight);
    }
}
