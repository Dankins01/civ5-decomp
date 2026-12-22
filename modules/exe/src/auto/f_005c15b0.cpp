// c5d-cflags: -/EHsc -/GL
// Tells whether something can be done at a place on the map while one of the active player's units is selected.

// src: GUESS (confidence: low)
struct Hex_005c15b0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005c15b0(const Hex_005c15b0& k) : m_iA(k.m_iA), m_iB(k.m_iB), m_iC(k.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_005c15b0
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_005c15b0 Apply(const Hex_005c15b0& kHex) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_005c15b0 g_kTransform_005c15b0;
// src: GUESS (confidence: low)
class Plot_005c15b0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unit_005c15b0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    virtual int __stdcall GetOwner();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Game_005c15b0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    virtual int __stdcall GetActivePlayer();  // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveTeam();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005c15b0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual Plot_005c15b0* __stdcall GetPlot(int iX, int iY);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Interface_005c15b0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual Unit_005c15b0* GetSelectedUnit();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00667800]
    bool CanDoAt(Plot_005c15b0* pPlot);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac00[0xd0];
    Interface_005c15b0* m_pInterface;  // +0xd0, G
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_005c15b0;
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_005c15b0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_005c15b0(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_005c15b0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }
    T* m_p;  // src: GUESS (confidence: low)
};
// What the two functions below return.
// src: GUESS (confidence: low)
template <class T> struct Created_005c15b0
{
    // src: GUESS (confidence: low)
    Created_005c15b0(const Created_005c15b0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Created_005c15b0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Created_005c15b0<Game_005c15b0> CreateGame_005c15b0();
// src: GUESS (confidence: low) [0x006c7f60]
Created_005c15b0<Map_005c15b0> CreateMap_005c15b0();
// src: GUESS (confidence: low)
__forceinline bool BelongsTo_005c15b0(Unit_005c15b0* pUnit, int iPlayer) { return pUnit->GetOwner() == iPlayer; }
// Whether the selected unit's owner, being the active player, may act on the plot at a hex.
// src: GUESS (confidence: low) [0x005c15b0]
bool Check_005c15b0(const Hex_005c15b0& kPlace)
{
    Holder_005c15b0<Unit_005c15b0> pUnit(g_pEngineOwner_005c15b0->m_pInterface->GetSelectedUnit());
    Holder_005c15b0<Game_005c15b0> pGame(CreateGame_005c15b0().Detach());
    if (pUnit.m_p != 0 && BelongsTo_005c15b0(pUnit.m_p, pGame->GetActivePlayer()))
    {
        Hex_005c15b0 kHex(kPlace);
        Hex_005c15b0 kMoved = g_kTransform_005c15b0.Apply(kHex);
        int iX = (kMoved.m_iB >> 1) + kMoved.m_iA;
        Holder_005c15b0<Map_005c15b0> pMap(CreateMap_005c15b0().Detach());
        Holder_005c15b0<Plot_005c15b0> pPlot(pMap->GetPlot(iX, kMoved.m_iB));
        if (pPlot.m_p == 0)
            return false;
        return g_pEngineOwner_005c15b0->m_pInterface->CanDoAt(pPlot.m_p);
    }
    return false;
}
