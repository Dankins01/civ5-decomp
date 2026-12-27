// c5d-cflags: -/EHsc -/GL
// The constructor of the state machine for Granny's animations. The first one that is made fills the lists with a
// factory for the state machine itself and for every kind of node that it can hold.

// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iTag);

// src: EXE [0x009cbfdc]
extern const char g_szFile_009cbfdc[];
// src: EXE [0x009cbff8]
extern const char g_szFile_009cbff8[];
// src: EXE [0x009cc014]
extern const char g_szFile_009cc014[];
// src: EXE [0x009cc030]
extern const char g_szFile_009cc030[];
// src: EXE [0x009cc04c]
extern const char g_szFile_009cc04c[];
// src: EXE [0x009cc068]
extern const char g_szFile_009cc068[];
// src: EXE [0x009cc084]
extern const char g_szFile_009cc084[];
// src: EXE [0x009cc0a0]
extern const char g_szFile_009cc0a0[];
// src: EXE [0x009cc0bc]
extern const char g_szFile_009cc0bc[];
// src: EXE [0x009cc0d8]
extern const char g_szFile_009cc0d8[];
// src: EXE [0x009cc0f4]
extern const char g_szFile_009cc0f4[];
// src: EXE [0x009cc110]
extern const char g_szFile_009cc110[];
// src: EXE [0x009cc12c]
extern const char g_szFile_009cc12c[];
// src: EXE [0x009cc148]
extern const char g_szFile_009cc148[];
// src: EXE [0x009cc164]
extern const char g_szFile_009cc164[];
// src: EXE [0x009cc180]
extern const char g_szFile_009cc180[];
// src: EXE [0x009cc19c]
extern const char g_szFile_009cc19c[];
// src: EXE [0x009cc1b8]
extern const char g_szFile_009cc1b8[];
// src: EXE [0x009cc1d4]
extern const char g_szFile_009cc1d4[];

// The part of a factory that makes the objects, at +0x08 of it.
// src: GUESS (confidence: low)
class Maker_008681e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Maker_008681e0() {}
    // src: GUESS (confidence: low)
    virtual void* Make();
};
// src: GUESS (confidence: low)
class Factory_008681e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Factory_008681e0() : m_iReferences(0) {}
    // src: GUESS (confidence: low)
    virtual ~Factory_008681e0();
    // src: GUESS (confidence: low)
    __forceinline void AddReference() { ++m_iReferences; }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }

    int m_iReferences;
};
// The factory for one kind of node.
// src: GUESS (confidence: low)
template <int iKind> class NodeFactory_008681e0 : public Factory_008681e0, public Maker_008681e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline NodeFactory_008681e0() {}
    // src: GUESS (confidence: low)
    virtual ~NodeFactory_008681e0();
};
// src: GUESS (confidence: low)
class FactoryPtr_008681e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FactoryPtr_008681e0(Factory_008681e0* pkFactory) : m_pkFactory(pkFactory)
    {
        if (m_pkFactory)
            m_pkFactory->AddReference();
    }
    // src: GUESS (confidence: low)
    __forceinline ~FactoryPtr_008681e0()
    {
        if (m_pkFactory)
            m_pkFactory->Release();
    }

    Factory_008681e0* m_pkFactory;
};
// src: GUESS (confidence: low)
class FactoryList_008681e0
{
public:
    // src: GUESS (confidence: low) [0x00456370]
    FactoryList_008681e0& GetSelf();
    // src: GUESS (confidence: low) [0x00480f90]
    void Add(const FactoryPtr_008681e0& kFactory);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_pkLast - m_pkFirst; }

    int m_iAllocator;
    FactoryPtr_008681e0* m_pkFirst;
    FactoryPtr_008681e0* m_pkLast;
    FactoryPtr_008681e0* m_pkEnd;
};
// src: GUESS (confidence: low) [0x02c638fc]
extern FactoryList_008681e0 g_kMachines_008681e0;
// src: GUESS (confidence: low) [0x02c6390c]
extern FactoryList_008681e0 g_kNodes_008681e0;

// src: GUESS (confidence: low)
class BaseA_008681e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unknown0() = 0;
};
// src: GUESS (confidence: low)
class BaseB_008681e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unknown0() = 0;
};
// src: GUESS (confidence: low)
class Node_008681e0 : public BaseA_008681e0, public BaseB_008681e0
{
public:
    // src: GUESS (confidence: low) [0x00867c30]
    Node_008681e0();

    int m_ai08[9];
};
// src: GUESS (confidence: low)
class Array_008681e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Array_008681e0() : m_uiCount(0), m_uiCapacity(0), m_pvItems(0) { m_pvItems = 0; }

    void* m_pvItems;
    unsigned int m_uiCount;
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
class Set_008681e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Set_008681e0() { Init(); }
    // src: GUESS (confidence: low) [0x00865920]
    void Init();

    int m_ai[3];
};
// src: GUESS (confidence: low)
class StateMachine_008681e0 : public Node_008681e0
{
public:
    // src: GUESS (confidence: low) [0x008681e0]
    StateMachine_008681e0();
    // src: GUESS (confidence: low)
    virtual void Unknown0();

    Array_008681e0 m_kStates;  // +0x2c
    Set_008681e0 m_kLinks;     // +0x38
};

StateMachine_008681e0::StateMachine_008681e0()
{
    if (g_kMachines_008681e0.GetSelf().GetSize() == 0)
    {
        g_kMachines_008681e0.Add(new (1, g_szFile_009cbfdc, 48, 36, 0) NodeFactory_008681e0<0>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cbff8, 50, 36, 0) NodeFactory_008681e0<1>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc014, 51, 36, 0) NodeFactory_008681e0<2>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc030, 52, 36, 0) NodeFactory_008681e0<3>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc04c, 53, 36, 0) NodeFactory_008681e0<4>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc068, 54, 36, 0) NodeFactory_008681e0<5>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc084, 55, 36, 0) NodeFactory_008681e0<6>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc0a0, 56, 36, 0) NodeFactory_008681e0<7>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc0bc, 57, 36, 0) NodeFactory_008681e0<8>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc0d8, 58, 36, 0) NodeFactory_008681e0<9>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc0f4, 59, 36, 0) NodeFactory_008681e0<10>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc110, 60, 36, 0) NodeFactory_008681e0<11>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc12c, 61, 36, 0) NodeFactory_008681e0<12>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc148, 62, 36, 0) NodeFactory_008681e0<13>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc164, 63, 36, 0) NodeFactory_008681e0<14>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc180, 64, 36, 0) NodeFactory_008681e0<15>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc19c, 65, 36, 0) NodeFactory_008681e0<16>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc1b8, 66, 36, 0) NodeFactory_008681e0<17>);
        g_kNodes_008681e0.Add(new (1, g_szFile_009cc1d4, 67, 36, 0) NodeFactory_008681e0<18>);
    }
}
