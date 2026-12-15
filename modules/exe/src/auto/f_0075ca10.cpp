// c5d-cflags: -/GL -/EHsc +/GS-
// Lua: InsertIntoSelectionList(group, a, b [, c, d, e]). The registration in f_00760d50.cpp binds
// this function to that name. Looks up the group object from argument 1 and hands it, with the
// flags from arguments 2 to 6 (the last three optional), to the selection manager.
#include "LuaApi.h"

// src: GUESS (confidence: low)
class Group_0075ca10
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};

// src: GUESS (confidence: low)
class GroupSource_0075ca10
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
    virtual Group_0075ca10* __stdcall GetGroup(lua_State* L, int iIndex, int iFlags);
};

// src: GUESS (confidence: low)
class HandleObject_0075ca10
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
    virtual GroupSource_0075ca10* __stdcall GetGroupSource();
};

// The handle MakeHandle_0066a390 returns, as seen by a caller: it releases its object when
// destroyed (as in f_0075d800.cpp).
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& other);
    ~OwnedUnkHandle_0066a390()
    {
        if (m_object)
            m_object->Release();
    }
    HandleObject_0075ca10* operator->() const { return m_object; }

    // src: GUESS (confidence: low)
    HandleObject_0075ca10* m_object;
};

// src: GUESS (confidence: low) [0x0066a390]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low)
class SelectionManager_0075ca10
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
    // src: GUESS (confidence: low)
    virtual void InsertIntoSelectionList(Group_0075ca10* pGroup, bool bA, bool bB, bool bC, bool bD, bool bE);
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    unsigned char m_pad0[0xd0];
    SelectionManager_0075ca10* m_pSelection;    // +0xd0
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x0075ca10]
int Lua_InsertIntoSelectionList_0075ca10(lua_State* L)
{
    GroupSource_0075ca10* pSource = MakeHandle_0066a390()->GetGroupSource();
    SelectionManager_0075ca10* pSelection = g_pEngineOwner_0076c1c0->m_pSelection;
    Group_0075ca10* pGroup = pSource->GetGroup(L, 1, 1);
    const bool bA = lua_toboolean(L, 2) != 0;
    const bool bB = lua_toboolean(L, 3) != 0;
    const bool bC = luaL_optinteger(L, 4, 0) != 0;
    const bool bD = luaL_optinteger(L, 5, 0) != 0;
    const bool bE = luaL_optinteger(L, 6, 0) != 0;
    pSelection->InsertIntoSelectionList(pGroup, bA, bB, bC, bD, bE);
    if (pGroup)
        pGroup->Release();
    pSource->Release();
    return 0;
}
