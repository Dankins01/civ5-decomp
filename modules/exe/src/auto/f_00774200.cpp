// c5d-pch: string
// c5d-cflags: -/EHsc -/GL +/GS-
// Lua: tells whether the game setup says yes to a GUID, written as text.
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
class PreGame_00774200
{
public:
    virtual void __stdcall v0(); virtual void __stdcall v1(); virtual void __stdcall v2(); virtual void __stdcall v3(); virtual void __stdcall v4(); virtual void __stdcall v5();
    virtual void __stdcall v6(); virtual void __stdcall v7(); virtual void __stdcall v8(); virtual void __stdcall v9(); virtual void __stdcall v10(); virtual void __stdcall v11();
    virtual void __stdcall v12(); virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16(); virtual void __stdcall v17();
    virtual void __stdcall v18(); virtual void __stdcall v19(); virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22(); virtual void __stdcall v23();
    virtual void __stdcall v24(); virtual void __stdcall v25(); virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28(); virtual void __stdcall v29();
    virtual void __stdcall v30(); virtual void __stdcall v31(); virtual void __stdcall v32(); virtual void __stdcall v33(); virtual void __stdcall v34(); virtual void __stdcall v35();
    virtual void __stdcall v36(); virtual void __stdcall v37(); virtual void __stdcall v38(); virtual void __stdcall v39(); virtual void __stdcall v40(); virtual void __stdcall v41();
    virtual void __stdcall v42(); virtual void __stdcall v43(); virtual void __stdcall v44();
    // src: GUESS (confidence: low)
    virtual bool __stdcall Has(const Guid_0047db00& kGuid);
};

// src: GUESS (confidence: low) [0x00774200]
int Lua_Func_00774200(lua_State* L)
{
    const char* psz = lua_tolstring(L, 1, 0);
    std::string str(psz ? psz : aDefault_009dea08);
    Guid_0047db00 kGuid;
    bool bHas = false;
    if (ParseGuid_0047db00(str.c_str(), kGuid))
        bHas = reinterpret_cast<PreGame_00774200*>(CreateHandle_004455d0().m_object)->Has(kGuid);
    lua_pushboolean(L, bHas);
    return 1;
}
