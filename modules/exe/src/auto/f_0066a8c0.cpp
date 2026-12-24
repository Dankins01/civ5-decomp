// c5d-cflags: -/EHsc -/GL
// Takes a selected unit into or out of a panel's list of shown units.

inline void* operator new(unsigned int, void* p) { return p; }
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
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline void setsize(unsigned int uiSize)
    {
        if (this->m_uiCurrMaxSize < uiSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize;
    }
    // src: SDK
    __forceinline T* First() { return this->m_uiCurrSize > 0 ? this->m_pData : 0; }
    // src: SDK
    __forceinline T* Next(T* p)
    {
        unsigned int uiIndex = p + 1 - this->m_pData;
        T* pNext = uiIndex < this->m_uiCurrSize ? &this->m_pData[uiIndex] : 0;
        return pNext;
    }
    // src: SDK
    __forceinline void erase(T* p)
    {
        for (unsigned int ui = p - this->m_pData; ui + 1 < this->m_uiCurrSize; ++ui)
            this->m_pData[ui] = this->m_pData[ui + 1];
        setsize(this->m_uiCurrSize - 1);
    }
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};
// src: GUESS (confidence: low)
struct Elem_00665f80
{
    Elem_00665f80() {}
    Elem_00665f80(const Elem_00665f80& o) { m_ai[0] = o.m_ai[0]; m_ai[1] = o.m_ai[1]; }
    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: SDK [0x00665f80]
template <> void FStaticVector<Elem_00665f80, 25, true, 0x2d, 0>::GrowSize(unsigned int);
// src: GUESS (confidence: low)
class Unit_0066a8c0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual int __stdcall GetID();
    virtual int __stdcall GetOwner();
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
    virtual Elem_00665f80 __stdcall GetIDInfo();
};
// src: GUESS (confidence: low)
class PanelBase_0066a8c0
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
    virtual void ClearSelection();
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
    virtual void SetState(int iState, bool bOn);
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
    virtual bool IsSingle();
};
// src: GUESS (confidence: low)
class UnitPanel_006699b0 : public PanelBase_0066a8c0
{
public:
    // src: GUESS (confidence: low) [0x0066a8c0]
    void OnSelect(Unit_0066a8c0* pUnit, bool bRemove);
private:
    char m_ac004[0xb0];
    FStaticVector<Elem_00665f80, 25, true, 0x2d, 0> m_kUnits;  // +0xb4, src: GUESS (confidence: low)
};

void UnitPanel_006699b0::OnSelect(Unit_0066a8c0* pUnit, bool bRemove)
{
    if (IsSingle())
        ClearSelection();
    bool bFound = false;
    if (bRemove)
    {
        for (Elem_00665f80* pElem = m_kUnits.First(); pElem != 0; pElem = m_kUnits.Next(pElem))
        {
            if (pElem->m_ai[0] == pUnit->GetOwner() && pElem->m_ai[1] == pUnit->GetID())
            {
                m_kUnits.erase(pElem);
                bFound = true;
                break;
            }
        }
    }
    if (!bFound)
        m_kUnits.push_back(pUnit->GetIDInfo());
    SetState(21, true);
}
