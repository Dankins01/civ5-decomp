// c5d-cflags: -/GL
// Two FLua helpers for one exposed game type: its virtual that pushes itself to Lua, and
// LuaRef::SetField for a pointer to it. Both push the FLua object table: a new table holding the
// object pointer under "CData", with the type's metatable when one is registered. Helper names
// follow the Civ V SDK's FLua headers.
#include "LuaApi.h"

// Each exposed type's file has its own copy of the "CData" literal; it is named per file.
// src: GUESS (confidence: low) [0x0097e2e4]
extern const char g_szCData_0097e2e4[];

// The exposed game type; only the virtual written here is known.
// src: GUESS (confidence: low)
class ExposedType_006abaf0
{
public:
    // src: GUESS (confidence: low) [0x006aad60]
    virtual void PushToLua(lua_State* L);
};

// The class from f_0086b090.cpp; only what this needs is declared.
// src: GUESS (confidence: high) [0x009052f0]
struct LuaRef_009052f0
{
    // src: GUESS (confidence: high)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: high)
    int m_iRef;

    // src: GUESS (confidence: high) [0x0086b090]
    bool PushTable() const;

    // Sets table[szName] to pVal's object table.
    // src: GUESS (confidence: low)
    template <class T>
    void SetField(const char* szName, T* pVal);
};

namespace FLua
{
    namespace Details
    {
        typedef void (*PushMetaTableFn)(lua_State* L);

        // A per-type slot for the function that pushes T's metatable (NULL until set).
        // src: SDK
        template <class T>
        struct MetaTableFnHolder
        {
            static PushMetaTableFn pfn;
        };

        // Pushes the object table for pVal.
        // src: SDK
        template <class T>
        static inline void Push(lua_State* L, T* pVal)
        {
            lua_createtable(L, 0, 0);
            lua_pushlightuserdata(L, pVal);
            lua_setfield(L, -2, g_szCData_0097e2e4);
            PushMetaTableFn pfnPushMetaTable = MetaTableFnHolder<T>::pfn;
            if (pfnPushMetaTable)
            {
                pfnPushMetaTable(L);
                lua_setmetatable(L, -2);
            }
        }
    }
}

void ExposedType_006abaf0::PushToLua(lua_State* L)
{
    FLua::Details::Push(L, this);
}

template <class T>
void LuaRef_009052f0::SetField(const char* szName, T* pVal)
{
    if (PushTable())
    {
        lua_State* L = m_pkLuaState;
        lua_checkstack(L, 1);
        FLua::Details::Push(L, pVal);
        lua_setfield(L, -2, szName);
        lua_settop(L, -2);
    }
}

// The setter at 0x006ab330, emitted on its own.
template void LuaRef_009052f0::SetField<ExposedType_006abaf0>(const char*, ExposedType_006abaf0*);
