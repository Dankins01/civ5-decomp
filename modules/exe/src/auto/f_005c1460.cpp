// c5d-cflags: -/EHsc -/GL
// Tells whether the selected unit, if it is the active player's, can do something at a place on the map.

// src: GUESS (confidence: low)
struct Hex_005c1460
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005c1460(const Hex_005c1460& k) : m_iA(k.m_iA), m_iB(k.m_iB), m_iC(k.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_005c1460
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_005c1460 Apply(const Hex_005c1460& kHex) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_005c1460 g_kTransform_005c1460;
// src: GUESS (confidence: low)
class Plot_005c1460
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unit_005c1460
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    virtual int __stdcall GetOwner();  // src: GUESS (confidence: low)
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
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual bool __stdcall CanDo(Plot_005c1460* pPlot);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Game_005c1460
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    virtual int __stdcall GetActivePlayer();  // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveTeam();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005c1460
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
    virtual Plot_005c1460* __stdcall GetPlot(int iX, int iY);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Interface_005c1460
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual Unit_005c1460* GetSelectedUnit();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac00[0xd0];
    Interface_005c1460* m_pInterface;  // +0xd0, G
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_005c1460;
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_005c1460
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_005c1460(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_005c1460()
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
template <class T> struct Created_005c1460
{
    // src: GUESS (confidence: low)
    Created_005c1460(const Created_005c1460& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Created_005c1460()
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
Created_005c1460<Game_005c1460> CreateGame_005c1460();
// src: GUESS (confidence: low) [0x006c7f60]
Created_005c1460<Map_005c1460> CreateMap_005c1460();
// src: GUESS (confidence: low)
__forceinline bool BelongsTo_005c1460(Unit_005c1460* pUnit, int iPlayer) { return pUnit->GetOwner() == iPlayer; }
// Where a hex lies on the map, as a column and a row.
// src: GUESS (confidence: low)
struct Position_005c1460
{
    // src: GUESS (confidence: low)
    __forceinline explicit Position_005c1460(const Hex_005c1460& kPlace)
    {
        Hex_005c1460 kHex(kPlace);
        Hex_005c1460 kMoved = g_kTransform_005c1460.Apply(kHex);
        m_iY = kMoved.m_iB;
        m_iX = (m_iY >> 1) + kMoved.m_iA;
    }
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005c1460]
bool Check_005c1460(const Hex_005c1460& kPlace)
{
    Holder_005c1460<Unit_005c1460> pUnit(g_pEngineOwner_005c1460->m_pInterface->GetSelectedUnit());
    Holder_005c1460<Game_005c1460> pGame(CreateGame_005c1460().Detach());
    if (pUnit.m_p != 0 && BelongsTo_005c1460(pUnit.m_p, pGame->GetActivePlayer()))
    {
        Position_005c1460 kFirst(kPlace);
        Holder_005c1460<Map_005c1460> pMap(CreateMap_005c1460().Detach());
        Holder_005c1460<Plot_005c1460> pPlot(pMap->GetPlot(kFirst.m_iX, kFirst.m_iY));
        if (pPlot.m_p == 0)
            return false;
        return pUnit->CanDo(pPlot.m_p);
    }
    return false;
}
