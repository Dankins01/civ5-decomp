// c5d-cflags: -/GL
// Exposes every registered game type to Lua. Class and member names follow the Civ V SDK's FLua headers.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00675930]
void EnsureExposedTypes_00675930(lua_State* L);
// src: GUESS (confidence: high) [0x00674b90]
void InitExposedMembers_00525e60(lua_State* L);

namespace FLua
{
    // The global list of type-exposure callbacks.
    // src: SDK
    class TypeExposures
    {
    public:
        typedef void (*ExposeTypeFn)(lua_State* L, unsigned int uiCategoryFlags);

        enum { sm_uiMaxTypeExposures = 1024 };

        // src: GUESS (confidence: low) [0x006da440]
        static void ExposeTypes_006da440(lua_State* L, unsigned int uiCategoryFlags);

    private:
        // The one instance, made on first use.
        // src: SDK
        static inline TypeExposures& Ref()
        {
            static TypeExposures kInst;
            return kInst;
        }

        TypeExposures()
            : m_uiTypeEntryCount(0)
        {
        }

        // src: SDK
        ExposeTypeFn m_aTypeEntries[sm_uiMaxTypeExposures];
        // src: SDK
        size_t m_uiTypeEntryCount;
    };
}

void FLua::TypeExposures::ExposeTypes_006da440(lua_State* L, unsigned int uiCategoryFlags)
{
    EnsureExposedTypes_00675930(L);
    InitExposedMembers_00525e60(L);
    TypeExposures& kList = Ref();
    for (size_t ui = 0; ui < kList.m_uiTypeEntryCount; ++ui)
        kList.m_aTypeEntries[ui](L, uiCategoryFlags);
    lua_settop(L, -3);
}
