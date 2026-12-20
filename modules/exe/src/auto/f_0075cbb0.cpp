// c5d-cflags: -/EHsc
#include "LuaApi.h"

// src: LIB [0x00889684]
extern "C" int __cdecl lua_toboolean_opt(lua_State* L, int idx, int def);

// src: GUESS (confidence: low)
struct Item_0075cbb0
{
    virtual void __stdcall v00();
    virtual void __stdcall Release();
};

// src: GUESS (confidence: low)
struct ItemSource_0075cbb0
{
    virtual void __stdcall v00();
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual Item_0075cbb0* __stdcall FromLua(lua_State* L, int iIndex, int iUnk);
};

// src: GUESS (confidence: low)
struct Game_0075cbb0
{
    virtual void __stdcall v00();
    virtual void __stdcall Release();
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
    virtual void __stdcall v59();
    virtual void __stdcall v5a();
    virtual void __stdcall v5b();
    virtual void __stdcall v5c();
    virtual void __stdcall v5d();
    virtual void __stdcall v5e();
    // src: GUESS (confidence: low)
    virtual ItemSource_0075cbb0* __stdcall GetItemSource();
};

// src: GUESS (confidence: low)
struct GameHandle_0075c450
{
    ~GameHandle_0075c450()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    Game_0075cbb0* operator->() const { return m_pGame; }

    Game_0075cbb0* m_pGame;
};

// Same function as MakeHandle_0066a390, seen as returning an owning handle.
// src: GUESS (confidence: low) [0x006c7ea0]
GameHandle_0075c450 MakeHandle_0075c450();

// src: GUESS (confidence: low)
class ItemTarget_0075cbb0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    // src: GUESS (confidence: low)
    virtual void v1b();
    virtual void v1c();
    // src: GUESS (confidence: low)
    virtual void Select(Item_0075cbb0* pItem, bool bFlag);
};

// src: GUESS (confidence: low)
struct EngineOwner_00773ca0
{
    char m_pad[0xd0];
    // src: GUESS (confidence: low)
    ItemTarget_0075cbb0* m_pTarget;
};

// src: EXE [0x00b49338]
extern EngineOwner_00773ca0* g_pEngineOwner_00773ca0;

// Lua: passes the item in argument 1 and the optional flag in argument 2 to the target.
// src: EXE [0x0075cbb0]
int Lua_PassItem_0075cbb0(lua_State* L)
{
    ItemSource_0075cbb0* pSource = MakeHandle_0075c450()->GetItemSource();
    ItemTarget_0075cbb0* pTarget = g_pEngineOwner_00773ca0->m_pTarget;
    Item_0075cbb0* pItem = pSource->FromLua(L, 1, 1);
    bool bFlag = lua_toboolean_opt(L, 2, 0) != 0;
    pTarget->Select(pItem, bFlag);
    if (pItem)
        pItem->Release();
    pSource->Release();
    return 0;
}
