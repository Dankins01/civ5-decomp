// c5d-cflags: -/EHsc -/GL
// Tells whether a place is off the map or its plot is of one kind.

// src: GUESS (confidence: low)
struct Hex_005c13b0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005c13b0(const Hex_005c13b0& k) : m_iA(k.m_iA), m_iB(k.m_iB), m_iC(k.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_005c13b0
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_005c13b0 Apply(const Hex_005c13b0& kHex) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_005c13b0 g_kTransform_005c13b0;
// src: GUESS (confidence: low)
class Plot_005c13b0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();  // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    virtual int __stdcall GetType();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005c13b0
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
    virtual Plot_005c13b0* __stdcall GetPlot(int iX, int iY);  // src: GUESS (confidence: low)
};
// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_005c13b0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_005c13b0(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_005c13b0()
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
template <class T> struct Created_005c13b0
{
    // src: GUESS (confidence: low)
    Created_005c13b0(const Created_005c13b0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Created_005c13b0()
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
// src: GUESS (confidence: low) [0x006c7f60]
Created_005c13b0<Map_005c13b0> CreateMap_005c13b0();
// Where a hex lies on the map, as a column and a row.
// src: GUESS (confidence: low)
struct Position_005c13b0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Position_005c13b0(const Hex_005c13b0& kPlace)
    {
        Hex_005c13b0 kHex(kPlace);
        Hex_005c13b0 kMoved = g_kTransform_005c13b0.Apply(kHex);
        m_iY = kMoved.m_iB;
        m_iX = (m_iY >> 1) + kMoved.m_iA;
    }
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005c13b0]
bool Check_005c13b0(Hex_005c13b0 kPlace)
{
    Position_005c13b0 kPosition(kPlace);
    Holder_005c13b0<Map_005c13b0> pMap(CreateMap_005c13b0().Detach());
    Holder_005c13b0<Plot_005c13b0> pPlot(pMap->GetPlot(kPosition.m_iX, kPosition.m_iY));
    if (pPlot.m_p == 0)
        return true;
    return pPlot->GetType() == 1;
}
