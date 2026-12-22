// Lua binding of EditBoxControl::GetText, which returns a string.
// The helpers that check and fetch the control (0x006a0410 to 0x006a0e00) are copies of the ones
// in f_006a0eb0.cpp: they are static there, and this file's function calls them.
// c5d-cflags: -/GL -/EHsc
#include <string.h>
#include "FStringA.h"

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TLIGHTUSERDATA = 2, LUA_TTABLE = 5 };
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushvalue(lua_State* L, int idx);  // src: LIB
void __cdecl lua_remove(lua_State* L, int idx);  // src: LIB
int __cdecl lua_type(lua_State* L, int idx);  // src: LIB
int __cdecl lua_equal(lua_State* L, int idx1, int idx2);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
void* __cdecl lua_touserdata(lua_State* L, int idx);  // src: LIB
int __cdecl lua_getmetatable(lua_State* L, int idx);  // src: LIB
void __cdecl lua_getfield(lua_State* L, int idx, const char* key);  // src: LIB
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (as in f_007975e0).
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& other)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((Header*)other.m_pszData - 1)->m_iLength, other.m_pszData, 0);
    }

    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }

    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: medium) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: EXE
class EditBoxControl {
public:
    SaveString_007975e0 GetText() const;  // src: EXE [0x006a26e0]
    char m_pad0[0x84];  // src: GUESS (confidence: low)
    int m_i84;  // src: GUESS (confidence: low)
    int m_i88;  // src: GUESS (confidence: low)
};

class ExposedType_006a33b0;  // src: GUESS (confidence: low)
namespace FLua {
namespace Details {
// src: EXE
template <class T>
class MetaTableFnHolder {
public:
    static void(__cdecl* pfn)(lua_State* L);  // src: GUESS (confidence: medium)
};
}  // namespace Details
}  // namespace FLua
using FLua::Details::MetaTableFnHolder;

// Each function has a copy of its own of these texts.
extern const char kDataKey_0097b914[];  // src: GUESS (confidence: medium) [0x0097b914]
extern const char kCannotCast_0097b91c[];  // src: GUESS (confidence: medium) [0x0097b91c]
extern const char kWrongPointerType_0097b94c[];  // src: GUESS (confidence: medium) [0x0097b94c]
extern const char kCalledOnNull_0097bc70[];  // src: GUESS (confidence: medium) [0x0097bc70]
extern const char kWrongArgumentCount_0097bcd8[];  // src: GUESS (confidence: medium) [0x0097bcd8]
extern const char kBaseTypeKey_0097bf58[];  // src: GUESS (confidence: medium) [0x0097bf58]
extern const char kTypeNameKey_0097bf64[];  // src: GUESS (confidence: medium) [0x0097bf64]
extern const char kUnknownType_0097bf70[];  // src: GUESS (confidence: medium) [0x0097bf70]
extern const char kTypeNameKey_0097c014[];  // src: GUESS (confidence: medium) [0x0097c014]
extern const char kUnknownType_0097c020[];  // src: GUESS (confidence: medium) [0x0097c020]

// src: GUESS (confidence: medium) [0x006a0410]
static bool IsEditBoxControl_006a0410(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006a33b0>::pfn) {
        MetaTableFnHolder<ExposedType_006a33b0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097bf58);
                if (lua_type(L, -1) != LUA_TTABLE) {
                    lua_settop(L, -4);
                    return false;
                }
                lua_remove(L, -2);
            }
            lua_settop(L, -3);
            return true;
        }
        lua_settop(L, -2);
        return false;
    }
    if (lua_getmetatable(L, idx)) {
        lua_settop(L, -2);
        return false;
    }
    return true;
}

// src: GUESS (confidence: medium) [0x006a04b0]
static const char* EditBoxControlTypeName_006a04b0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006a33b0>::pfn) {
        MetaTableFnHolder<ExposedType_006a33b0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097bf64);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097bf70;
    return name;
}

// src: GUESS (confidence: medium) [0x006a0610]
static const char* TypeNameAt_006a0610(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097c014);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097c020;
    return name;
}

// src: GUESS (confidence: medium) [0x006a0e00]
static EditBoxControl* ToEditBoxControl_006a0e00(lua_State* L, int idx) {
    EditBoxControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsEditBoxControl_006a0410(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097b914);
            object = (EditBoxControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097b91c, TypeNameAt_006a0610(L, idx), EditBoxControlTypeName_006a04b0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (EditBoxControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097b94c);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006a25e0]
static int CallEditBoxControl_006a25e0(lua_State* L, SaveString_007975e0 (EditBoxControl::*method)() const, const char* name) {
    if (lua_gettop(L) == 1) {
        EditBoxControl* self = ToEditBoxControl_006a0e00(L, 1);
        if (self) {
            SaveString_007975e0 text((self->*method)());
            lua_pushstring(L, text.m_pszData);
            return 1;
        }
        LogError(kCalledOnNull_0097bc70, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097bcd8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a3240]
int __cdecl LuaGetText_006a3240(lua_State* L) {
    return CallEditBoxControl_006a25e0(L, &EditBoxControl::GetText, "EditBoxControl::GetText");
}
