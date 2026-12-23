// c5d-cflags: -/EHsc -/GL
#include <stdlib.h>
// Distance in hexes between two places on the map, going around the edges when the map wraps.

// The map.
// src: GUESS (confidence: medium)
class Map_006c8390
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetWidth();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetHeight();
    // src: GUESS (confidence: low)
    virtual bool __stdcall WrapsX();
    // src: GUESS (confidence: low)
    virtual bool __stdcall WrapsY();
};

// The object the registered factory makes.
// src: GUESS (confidence: medium)
class Game_006c8390
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual Map_006c8390* __stdcall GetMap();
};

// src: GUESS (confidence: medium) [0x02c62d88]
extern void* (*g_handleFactory_02dd201c)();

// Holds an object for as long as it is in use.
// src: GUESS (confidence: low)
template <class T> struct Holder_006c8390
{
    __forceinline explicit Holder_006c8390(T* p) : m_p(p) {}
    __forceinline ~Holder_006c8390()
    {
        if (m_p)
            m_p->Release();
    }
    __forceinline T* operator->() const { return m_p; }
    T* m_p;
};

// src: GUESS (confidence: low)
__forceinline Game_006c8390* CreateGame_006c8390()
{
    if (g_handleFactory_02dd201c)
        return (Game_006c8390*)g_handleFactory_02dd201c();
    return 0;
}

// src: GUESS (confidence: low)
__forceinline Map_006c8390* GetMap_006c8390()
{
    Holder_006c8390<Game_006c8390> pGame(CreateGame_006c8390());
    return pGame->GetMap();
}

// The short way round for a difference along one axis.
// src: GUESS (confidence: medium)
__forceinline int WrapDelta_006c8390(int iDelta, unsigned int uiSize, bool bWraps)
{
    if (bWraps)
    {
        if (iDelta > (int)(uiSize >> 1))
            return iDelta - uiSize;
        else if (iDelta < -(int)(uiSize >> 1))
            return iDelta + uiSize;
    }
    return iDelta;
}

// The same for the way from one place to another.
// src: GUESS (confidence: medium)
__forceinline int WrapBetween_006c8390(int iFrom, int iTo, unsigned int uiSize, bool bWraps)
{
    int iDelta = iTo - iFrom;
    if (bWraps)
    {
        if (iDelta > (int)(uiSize >> 1))
            return iDelta - uiSize;
        else if (iDelta < -(int)(uiSize >> 1))
            return iDelta + uiSize;
    }
    return iDelta;
}

// Column of a map place on slanted hex axes.
// src: GUESS (confidence: medium)
__forceinline int ToHexColumn_006c8390(int iX, int iY)
{
    return iX - (iY >= 0 ? iY >> 1 : (iY - 1) / 2);
}

// src: GUESS (confidence: low)
__forceinline int Abs_006c8390(int i) { return abs(i); }
// src: GUESS (confidence: low)
__forceinline const int& Max_006c8390(const int& iA, const int& iB) { return iA < iB ? iB : iA; }

// src: GUESS (confidence: medium) [0x006c8390]
int HexDistance_006c8390(int iX1, int iY1, int iX2, int iY2)
{
    Holder_006c8390<Map_006c8390> pMap(GetMap_006c8390());
    unsigned int uiWidth = pMap->GetWidth();
    unsigned int uiHeight = pMap->GetHeight();
    bool bWrapX = pMap->WrapsX();
    bool bWrapY = pMap->WrapsY();
    int iWrappedX = WrapDelta_006c8390(iX2 - iX1, uiWidth, bWrapX);
    int iWrappedY = WrapDelta_006c8390(iY2 - iY1, uiHeight, bWrapY);
    int iAbsY = Abs_006c8390(iWrappedY);
    int iHexX1 = ToHexColumn_006c8390(iX1, iY1);
    int iHexX2 = ToHexColumn_006c8390(iX1 + iWrappedX, iY1 + iWrappedY);
    int iAbsX = Abs_006c8390(WrapBetween_006c8390(iHexX1, iHexX2, uiWidth, bWrapX));
    if ((iHexX2 - iHexX1 >= 0) == (iWrappedY >= 0))
        return iAbsX + iAbsY;
    return Max_006c8390(iAbsX, iAbsY);
}
