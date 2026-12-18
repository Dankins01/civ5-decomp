// c5d-cflags: -/GL -/EHsc
// FLua::TypeExposure<T>::NameRegistrar, the FireWorks helper that gives one exposed game type its
// Lua name, and "const <name>" for the const version. Class, member and helper names follow the
// Civ V SDK's FLua headers; only what this constructor needs is written out.
#include <stdio.h>
#include <stddef.h>

struct lua_State;

// The exposed game type; which one is not known yet.
// src: GUESS (confidence: low)
class ExposedType_006937e0;

namespace FLua
{
    namespace Details
    {
        typedef void (*PushMetaTableFn)(lua_State* L);

        // The Lua-side name of a C++ type, kept in a static inside Get().
        // src: SDK
        template <class T>
        struct TypeNameHolder
        {
            static const char*& Get()
            {
                static const char* szName = "Unknown_Type";
                return szName;
            }
        };
    }

    // src: SDK
    template <class T>
    class TypeExposure
    {
    public:
        enum { sm_uiMaxFunctions = 64 };

        // Gives the type its name and its const name, and records both with TypeNameHolder.
        // src: SDK
        struct NameRegistrar
        {
            NameRegistrar(const char* szName);
        };

    private:
        // One exposed member function.
        // src: SDK
        struct FuncEntry
        {
            // src: SDK
            const char* m_szName;
            // src: SDK
            unsigned int m_uiCategoryFlags;
            // src: SDK
            void* m_pfnThunk;
            // src: SDK
            void* m_pfnToString;
            // src: SDK
            bool m_bConstFunc;
        };

        // Defined in f_006937e0.cpp.
        // src: SDK
        TypeExposure();

        // The one instance, made on first use.
        // src: SDK
        static TypeExposure& Ref()
        {
            static TypeExposure kInst;
            return kInst;
        }

        // src: SDK
        const char* m_szName;
        // src: SDK
        char m_szConstName[64];
        // src: SDK
        FuncEntry m_aFuncEntries[sm_uiMaxFunctions];
        // src: SDK
        size_t m_uiFuncEntryCount;
        // src: SDK
        Details::PushMetaTableFn m_pfnPushParentMetatable;
        // src: SDK
        Details::PushMetaTableFn m_pfnPushConstParentMetatable;
    };

    // Each Ref() checks the instance's guard again, as in the exe.
    template <class T>
    TypeExposure<T>::NameRegistrar::NameRegistrar(const char* szName)
    {
        Ref().m_szName = szName;
        sprintf_s(Ref().m_szConstName, sizeof(Ref().m_szConstName), "const %s", szName);
        Details::TypeNameHolder<T>::Get() = szName;
        Details::TypeNameHolder<const T>::Get() = Ref().m_szConstName;
    }
}

// The registrar at 0x00693b70, emitted on its own.
template FLua::TypeExposure<ExposedType_006937e0>::NameRegistrar::NameRegistrar(const char*);
