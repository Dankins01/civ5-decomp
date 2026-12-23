// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Hex_005c1900
{
    __forceinline Hex_005c1900(const Hex_005c1900& k) : m_iA(k.m_iA), m_iB(k.m_iB), m_iC(k.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_005c1900
{
public:
    Hex_005c1900 Apply(const Hex_005c1900& kHex) const;
};
extern Transform_005c1900 g_kTransform_005c1900;
// src: GUESS (confidence: low)
class Plot_005c1900
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall W02();
    virtual void __stdcall W03();
    virtual void __stdcall W04();
    virtual void __stdcall W05();
    virtual void __stdcall W06();
    virtual void __stdcall W07();
    virtual void __stdcall W08();
    virtual void __stdcall W09();
    virtual void __stdcall W10();
    virtual void __stdcall W11();
    virtual void __stdcall W12();
    virtual void __stdcall W13();
    virtual void __stdcall W14();
    virtual void __stdcall W15();
    virtual void __stdcall W16();
    virtual void __stdcall W17();
    virtual void __stdcall W18();
    virtual void __stdcall W19();
    virtual void __stdcall W20();
    virtual void __stdcall W21();
    virtual void __stdcall W22();
    virtual void __stdcall W23();
    virtual bool __stdcall IsPlain();
    virtual void __stdcall W25();
    virtual void __stdcall W26();
    virtual void __stdcall W27();
    virtual void __stdcall W28();
    virtual void __stdcall W29();
    virtual void __stdcall W30();
    virtual void __stdcall W31();
    virtual void __stdcall W32();
    virtual void __stdcall W33();
    virtual void __stdcall W34();
    virtual void __stdcall W35();
    virtual void __stdcall W36();
    virtual void __stdcall W37();
    virtual void __stdcall W38();
    virtual void __stdcall W39();
    virtual bool __stdcall IsKnown(int iTeam, int iDebug);
};
// src: GUESS (confidence: low)
class Unit_005c1900
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual int __stdcall GetOwner();
    virtual void __stdcall W04();
    virtual void __stdcall W05();
    virtual void __stdcall W06();
    virtual void __stdcall W07();
    virtual void __stdcall W08();
    virtual void __stdcall W09();
    virtual void __stdcall W10();
    virtual void __stdcall W11();
    virtual void __stdcall W12();
    virtual void __stdcall W13();
    virtual void __stdcall W14();
    virtual void __stdcall W15();
    virtual void __stdcall W16();
    virtual void __stdcall W17();
    virtual void __stdcall W18();
    virtual void __stdcall W19();
    virtual void __stdcall W20();
    virtual void __stdcall W21();
    virtual void __stdcall W22();
    virtual void __stdcall W23();
    virtual void __stdcall W24();
    virtual void __stdcall W25();
    virtual void __stdcall W26();
    virtual void __stdcall W27();
    virtual bool __stdcall CanMove(Plot_005c1900* pTo, Plot_005c1900* pFrom, int iMode);
};
// src: GUESS (confidence: low)
class Game_005c1900
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual int __stdcall GetActivePlayer();
    virtual int __stdcall GetActiveTeam();
};
// src: GUESS (confidence: low)
class Map_005c1900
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
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual Plot_005c1900* __stdcall GetPlot(int iX, int iY);
};
// src: GUESS (confidence: low)
class Interface_005c1900
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual Unit_005c1900* GetSelectedUnit();
    bool CanDoAt(Plot_005c1900* pPlot);
};
// src: GUESS (confidence: low)
struct EngineOwner_005c1900
{
    char m_ac00[0xd0];  // src: GUESS (confidence: low)
    Interface_005c1900* m_pInterface;  // src: GUESS (confidence: low)
};
extern EngineOwner_005c1900* g_pEngineOwner_005c1900;
template <class T> struct Holder_005c1900
{
    __forceinline explicit Holder_005c1900(T* p) : m_p(p) {}
    __forceinline ~Holder_005c1900()
    {
        if (m_p != 0)
            m_p->Release();
    }
    __forceinline T* operator->() const { return m_p; }
    T* m_p;
};
template <class T> struct Created_005c1900
{
    Created_005c1900(const Created_005c1900& kOther);
    __forceinline ~Created_005c1900()
    {
        if (m_p != 0)
            m_p->Release();
    }
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    T* m_p;
};
Created_005c1900<Game_005c1900> CreateGame_005c1900();
Created_005c1900<Map_005c1900> CreateMap_005c1900();
__forceinline bool BelongsTo_005c1900(Unit_005c1900* pUnit, int iPlayer) { return pUnit->GetOwner() == iPlayer; }
// src: GUESS (confidence: low)
struct Place_005c1900
{
    __forceinline Place_005c1900(int x, int y) : m_iX(x), m_iY(y) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
__forceinline Place_005c1900 ToPlace_005c1900(const Hex_005c1900& k)
{
    Hex_005c1900 kHex(k);
    Hex_005c1900 kMoved = g_kTransform_005c1900.Apply(kHex);
    return Place_005c1900((kMoved.m_iB >> 1) + kMoved.m_iA, kMoved.m_iB);
}
bool Check_005c1900(const Hex_005c1900& kFrom, const Hex_005c1900& kPlace)
{
    Holder_005c1900<Unit_005c1900> pUnit(g_pEngineOwner_005c1900->m_pInterface->GetSelectedUnit());
    Holder_005c1900<Game_005c1900> pGame(CreateGame_005c1900().Detach());
    if (pUnit.m_p != 0 && BelongsTo_005c1900(pUnit.m_p, pGame->GetActivePlayer()))
    {
        Place_005c1900 kTo = ToPlace_005c1900(kPlace);
        Holder_005c1900<Map_005c1900> pMap(CreateMap_005c1900().Detach());
        Holder_005c1900<Plot_005c1900> pTo(pMap->GetPlot(kTo.m_iX, kTo.m_iY));
        if (pTo.m_p == 0)
            return false;
        Place_005c1900 kStart = ToPlace_005c1900(kFrom);
        Holder_005c1900<Plot_005c1900> pFrom(pMap->GetPlot(kStart.m_iX, kStart.m_iY));
        if (pFrom.m_p == 0)
            return false;
        const int iTeam = pGame->GetActiveTeam();
        return pFrom->IsKnown(iTeam, 0) && pUnit->CanMove(pTo.m_p, pFrom.m_p, 1) && pTo->IsPlain();
    }
    return false;
}
