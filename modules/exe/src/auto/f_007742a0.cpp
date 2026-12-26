// c5d-pch: string
// c5d-cflags: -/EHsc -/GL +/GS-
// Lua: loads the item with a GUID, written as text, and switches it on or off in the game setup.
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: EXE [0x009dea08]
extern "C" char aDefault_009dea08[];
// src: GUESS (confidence: high)
struct Guid_0047db00
{
    unsigned int m_uiData1;      // src: GUESS (confidence: high)
    unsigned short m_usData2;    // src: GUESS (confidence: high)
    unsigned short m_usData3;    // src: GUESS (confidence: high)
    unsigned char m_aucData4[8]; // src: GUESS (confidence: high)
};
// src: GUESS (confidence: low) [0x0047db00]
bool ParseGuid_0047db00(const char* szText, Guid_0047db00& kGuid);
// src: GUESS (confidence: low)
class PreGame_007742a0
{
public:
    virtual void __stdcall v0(); virtual void __stdcall v1(); virtual void __stdcall v2(); virtual void __stdcall v3(); virtual void __stdcall v4(); virtual void __stdcall v5();
    virtual void __stdcall v6(); virtual void __stdcall v7(); virtual void __stdcall v8(); virtual void __stdcall v9(); virtual void __stdcall v10(); virtual void __stdcall v11();
    virtual void __stdcall v12(); virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16(); virtual void __stdcall v17();
    virtual void __stdcall v18(); virtual void __stdcall v19(); virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22(); virtual void __stdcall v23();
    virtual void __stdcall v24(); virtual void __stdcall v25(); virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28(); virtual void __stdcall v29();
    virtual void __stdcall v30(); virtual void __stdcall v31(); virtual void __stdcall v32(); virtual void __stdcall v33(); virtual void __stdcall v34(); virtual void __stdcall v35();
    virtual void __stdcall v36(); virtual void __stdcall v37(); virtual void __stdcall v38(); virtual void __stdcall v39(); virtual void __stdcall v40(); virtual void __stdcall v41();
    virtual void __stdcall v42(); virtual void __stdcall v43(); virtual void __stdcall v44(); virtual void __stdcall v45(); virtual void __stdcall v46(); virtual void __stdcall v47();
    virtual void __stdcall v48(); virtual void __stdcall v49(); virtual void __stdcall v50(); virtual void __stdcall v51(); virtual void __stdcall v52(); virtual void __stdcall v53();
    virtual void __stdcall v54(); virtual void __stdcall v55(); virtual void __stdcall v56(); virtual void __stdcall v57(); virtual void __stdcall v58(); virtual void __stdcall v59();
    virtual void __stdcall v60(); virtual void __stdcall v61(); virtual void __stdcall v62(); virtual void __stdcall v63(); virtual void __stdcall v64(); virtual void __stdcall v65();
    virtual void __stdcall v66(); virtual void __stdcall v67(); virtual void __stdcall v68(); virtual void __stdcall v69(); virtual void __stdcall v70(); virtual void __stdcall v71();
    virtual void __stdcall v72(); virtual void __stdcall v73(); virtual void __stdcall v74(); virtual void __stdcall v75(); virtual void __stdcall v76(); virtual void __stdcall v77();
    virtual void __stdcall v78(); virtual void __stdcall v79(); virtual void __stdcall v80(); virtual void __stdcall v81(); virtual void __stdcall v82(); virtual void __stdcall v83();
    virtual void __stdcall v84(); virtual void __stdcall v85(); virtual void __stdcall v86(); virtual void __stdcall v87(); virtual void __stdcall v88(); virtual void __stdcall v89();
    virtual void __stdcall v90(); virtual void __stdcall v91(); virtual void __stdcall v92(); virtual void __stdcall v93(); virtual void __stdcall v94(); virtual void __stdcall v95();
    virtual void __stdcall v96(); virtual void __stdcall v97(); virtual void __stdcall v98(); virtual void __stdcall v99(); virtual void __stdcall v100(); virtual void __stdcall v101();
    virtual void __stdcall v102(); virtual void __stdcall v103(); virtual void __stdcall v104(); virtual void __stdcall v105(); virtual void __stdcall v106(); virtual void __stdcall v107();
    virtual void __stdcall v108(); virtual void __stdcall v109(); virtual void __stdcall v110(); virtual void __stdcall v111(); virtual void __stdcall v112(); virtual void __stdcall v113();
    virtual void __stdcall v114(); virtual void __stdcall v115(); virtual void __stdcall v116(); virtual void __stdcall v117(); virtual void __stdcall v118(); virtual void __stdcall v119();
    virtual void __stdcall v120();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetEnabled(const Guid_0047db00& kGuid, bool bEnabled);
};
// src: GUESS (confidence: low)
class Loader_007742a0
{
public:
    // src: GUESS (confidence: low) [0x007aec20]
    bool LoadItem(const Guid_0047db00& kGuid);
};
// src: GUESS (confidence: low)
struct EngineOwner_007742a0
{
    char m_ac000[0xabc];
    Loader_007742a0* GetLoader() { return &m_kLoader; }
    Loader_007742a0 m_kLoader;  // +0xabc, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_007742a0* g_pkEngineOwner_007742a0;

// src: GUESS (confidence: low) [0x007742a0]
int Lua_Func_007742a0(lua_State* L)
{
    const char* psz = lua_tolstring(L, 1, 0);
    std::string str(psz ? psz : aDefault_009dea08);
    bool bEnabled = lua_toboolean(L, 2) != 0;
    Guid_0047db00 kGuid;
    if (ParseGuid_0047db00(str.c_str(), kGuid) && g_pkEngineOwner_007742a0->GetLoader()->LoadItem(kGuid))
        reinterpret_cast<PreGame_007742a0*>(CreateHandle_004455d0().m_object)->SetEnabled(kGuid, bEnabled);
    return 0;
}
