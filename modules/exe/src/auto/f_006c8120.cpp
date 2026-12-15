// c5d-cflags: -/EHsc
// The plot (iDX, iDY) hex steps away from (iX, iY): the start is moved into hex space, offset,
// and moved back into the map's storage rows. The engine's own copy of plotXY from the SDK's
// CvGameCoreUtils.h.
#include "Unk_0066a390.h"

// src: SDK
class ICvPlot1_006c8120;

// The game DLL's map interface, as far as slot 15.
// src: SDK
class ICvMap1_006c8120
{
public:
    virtual void __stdcall v00();
    // src: SDK
    virtual void __stdcall Destroy();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    // src: SDK
    virtual ICvPlot1_006c8120* __stdcall GetPlot(int x, int y);
};

// The game DLL's context interface, as far as slot 121 (slot names from the SDK's
// CvDllInterfaces.h).
// src: SDK
class ICvGameContext1_006c8120
{
public:
    virtual void __stdcall v00();
    // src: SDK
    virtual void __stdcall Destroy();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    // src: SDK
    virtual ICvMap1_006c8120* __stdcall GetMap();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    virtual void __stdcall v1e();
    virtual void __stdcall v1f();
    virtual void __stdcall v20();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    virtual void __stdcall v27();
    virtual void __stdcall v28();
    virtual void __stdcall v29();
    virtual void __stdcall v2a();
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    virtual void __stdcall v2d();
    virtual void __stdcall v2e();
    virtual void __stdcall v2f();
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    virtual void __stdcall v36();
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    virtual void __stdcall v39();
    virtual void __stdcall v3a();
    virtual void __stdcall v3b();
    virtual void __stdcall v3c();
    virtual void __stdcall v3d();
    virtual void __stdcall v3e();
    virtual void __stdcall v3f();
    virtual void __stdcall v40();
    virtual void __stdcall v41();
    virtual void __stdcall v42();
    virtual void __stdcall v43();
    virtual void __stdcall v44();
    virtual void __stdcall v45();
    virtual void __stdcall v46();
    virtual void __stdcall v47();
    virtual void __stdcall v48();
    virtual void __stdcall v49();
    virtual void __stdcall v4a();
    virtual void __stdcall v4b();
    virtual void __stdcall v4c();
    virtual void __stdcall v4d();
    virtual void __stdcall v4e();
    virtual void __stdcall v4f();
    virtual void __stdcall v50();
    virtual void __stdcall v51();
    virtual void __stdcall v52();
    virtual void __stdcall v53();
    virtual void __stdcall v54();
    virtual void __stdcall v55();
    virtual void __stdcall v56();
    virtual void __stdcall v57();
    virtual void __stdcall v58();
    // src: SDK
    virtual int __stdcall GetNUM_CITY_PLOTS();
    virtual void __stdcall v5a();
    virtual void __stdcall v5b();
    virtual void __stdcall v5c();
    virtual void __stdcall v5d();
    virtual void __stdcall v5e();
    virtual void __stdcall v5f();
    virtual void __stdcall v60();
    virtual void __stdcall v61();
    virtual void __stdcall v62();
    virtual void __stdcall v63();
    virtual void __stdcall v64();
    virtual void __stdcall v65();
    virtual void __stdcall v66();
    virtual void __stdcall v67();
    virtual void __stdcall v68();
    virtual void __stdcall v69();
    virtual void __stdcall v6a();
    virtual void __stdcall v6b();
    virtual void __stdcall v6c();
    virtual void __stdcall v6d();
    virtual void __stdcall v6e();
    virtual void __stdcall v6f();
    virtual void __stdcall v70();
    virtual void __stdcall v71();
    virtual void __stdcall v72();
    virtual void __stdcall v73();
    virtual void __stdcall v74();
    virtual void __stdcall v75();
    virtual void __stdcall v76();
    virtual void __stdcall v77();
    // src: SDK
    virtual int* __stdcall GetCityPlotX();
    // src: SDK
    virtual int* __stdcall GetCityPlotY();
};

// An owning handle to a plot interface, returned through a hidden pointer.
// src: GUESS (confidence: low)
struct PlotHandle_006c8120
{
    PlotHandle_006c8120(ICvPlot1_006c8120* pPlot) : m_pPlot(pPlot) {}
    PlotHandle_006c8120(const PlotHandle_006c8120& other);

    // src: GUESS (confidence: low)
    ICvPlot1_006c8120* m_pPlot;
};

// Calls Destroy on an interface when it goes out of scope.
// src: GUESS (confidence: low)
template <class T>
struct AutoDestroy_006c8120
{
    AutoDestroy_006c8120(T* p) : m_p(p) {}
    ~AutoDestroy_006c8120() { m_p->Destroy(); }
    T* operator->() const { return m_p; }

    T* m_p;
};

// Map storage x to hex-space x (axes east and north-east): shift back by half the row,
// rounded down. Name from the SDK's CvGameCoreUtils.h.
// src: SDK
static inline int xToHexspaceX(int iX, int iY)
{
    return iX - (iY >= 0 ? iY >> 1 : (iY - 1) / 2);
}

// The other way: hex-space x back to storage x.
// src: SDK
static inline int hexspaceXToX(int iHexspaceX, int iHexspaceY)
{
    return iHexspaceX + (iHexspaceY >= 0 ? iHexspaceY >> 1 : (iHexspaceY - 1) / 2);
}

// src: GUESS (confidence: low)
static inline ICvGameContext1_006c8120* GetGameContext_006c8120()
{
    return g_handleFactory_02dd201c ? (ICvGameContext1_006c8120*)g_handleFactory_02dd201c() : 0;
}

// src: GUESS (confidence: medium) [0x006c8120]
PlotHandle_006c8120 PlotXY_006c8120(int iX, int iY, int iDX, int iDY)
{
    const int iFromHexX = xToHexspaceX(iX, iY);
    int iTargetX = iFromHexX + iDX;
    const int iTargetY = iY + iDY;
    iTargetX = hexspaceXToX(iTargetX, iTargetY);

    ICvMap1_006c8120* pRawMap;
    {
        AutoDestroy_006c8120<ICvGameContext1_006c8120> pMapContext(GetGameContext_006c8120());
        pRawMap = pMapContext->GetMap();
    }
    AutoDestroy_006c8120<ICvMap1_006c8120> pMap(pRawMap);
    return PlotHandle_006c8120(pMap->GetPlot(iTargetX, iTargetY));
}
