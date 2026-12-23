// c5d-cflags: -/EHsc -/GL
// Tells whether a plot should be shown: the active team sees it, or it is one of the chosen plots.

// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_00689b50
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_00689b50(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_00689b50()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;
};

// What the engine's create functions return.
// src: GUESS (confidence: low)
template <class T> struct Created_00689b50
{
    // src: GUESS (confidence: low)
    Created_00689b50(const Created_00689b50& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Created_00689b50()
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

    T* m_p;
};

// src: GUESS (confidence: low)
class Game_00689b50
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveTeam();
};

// src: GUESS (confidence: low)
class Plot_00689b50
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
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
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsVisible(int iTeam, bool bDebug);
};

// src: GUESS (confidence: low)
class Map_00689b50
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low)
    virtual Plot_00689b50* __stdcall GetPlot(int iX, int iY);
};

// src: GUESS (confidence: low) [0x006c7f00]
Created_00689b50<Game_00689b50> CreateGame_00689b50();
// src: GUESS (confidence: low) [0x006c7f60]
Created_00689b50<Map_00689b50> CreateMap_00689b50();

// src: GUESS (confidence: low)
struct Position_00689b50
{
    short m_sX;
    short m_sY;
};

// A set of plots.
// src: GUESS (confidence: low)
class PlotSet_00689b50
{
public:
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator(const Iterator& kOther);

        void* m_pNode;
    };
    // src: GUESS (confidence: low) [0x00689a70]
    Iterator Find(const Position_00689b50& kPlace);

    int m_i00;
    void* m_pHead;
};

// src: GUESS (confidence: low)
class Filter_00689b50
{
public:
    // src: GUESS (confidence: low) [0x00689b50]
    bool IsShown(Position_00689b50 kPlace);

    char m_ac00[0x24];
    PlotSet_00689b50* m_pChosen;    // +0x24
    int m_iChosenOnly;             // +0x28
};

bool Filter_00689b50::IsShown(Position_00689b50 kPlace)
{
    void* pEnd;
    Holder_00689b50<Game_00689b50> pGame(CreateGame_00689b50().Detach());
    Holder_00689b50<Map_00689b50> pMap(CreateMap_00689b50().Detach());
    if (pMap.m_p != 0)
    {
        Holder_00689b50<Plot_00689b50> pPlot(pMap->GetPlot(kPlace.m_sX, kPlace.m_sY));
        if (pPlot.m_p != 0)
        {
            return (m_iChosenOnly == 0 && pPlot->IsVisible(pGame->GetActiveTeam(), false)) || (m_pChosen != 0 && (pEnd = m_pChosen->m_pHead, m_pChosen->Find(kPlace).m_pNode != pEnd));
        }
    }
    return false;
}
