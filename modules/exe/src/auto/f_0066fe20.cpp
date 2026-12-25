// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a unit's number to a list, unless it is there already. Tells whether it was added.
#include <vector>

// src: GUESS (confidence: low)
struct Elem_004a1e10
{
    // src: GUESS (confidence: low)
    bool operator==(const Elem_004a1e10& o) const { return m_ai0[0] == o.m_ai0[0] && m_ai0[1] == o.m_ai0[1]; }
    int m_ai0[2];  // src: GUESS (confidence: low)
};
// src: LIB [0x006bc8d0]
template <> void std::vector<Elem_004a1e10>::_Insert_n(const_iterator, size_type, const Elem_004a1e10&);
// src: GUESS (confidence: low)
class Unit_0066fe20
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
    virtual void __stdcall GetIDInfo(Elem_004a1e10* pInfo);
};
// src: GUESS (confidence: low)
class UnitPanel_0066fe20
{
public:
    // src: GUESS (confidence: low) [0x0066fe20]
    bool AddUnit(Unit_0066fe20* pUnit);
private:
    char m_ac000[0xa4];
    std::vector<Elem_004a1e10> m_kUnits;  // +0xa4, src: GUESS (confidence: low)
};

bool UnitPanel_0066fe20::AddUnit(Unit_0066fe20* pUnit)
{
    Elem_004a1e10 kUnit;
    pUnit->GetIDInfo(&kUnit);
    for (std::vector<Elem_004a1e10>::iterator it = m_kUnits.begin(); it != m_kUnits.end(); ++it)
    {
        if (*it == kUnit)
            return false;
    }
    m_kUnits.push_back(kUnit);
    return true;
}
