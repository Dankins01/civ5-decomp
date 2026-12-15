// c5d-cflags: -/GL
// The constructor of FLua::TypeExposure<T>, the FireWorks helper that exposes one game type to
// Lua. Class, member and helper names follow the Civ V SDK's FLua headers. Only what this
// constructor needs is written out; the rest of the class lives elsewhere in the exe.
#include <stddef.h>

struct lua_State;

// The exposed game type; which one is not known yet.
// src: GUESS (confidence: low)
class ExposedType_006789e0;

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

        template <class T>
        PushMetaTableFn MetaTableFnHolder<T>::pfn = NULL;

        // src: SDK
        template <class T>
        static inline PushMetaTableFn& GetPushMetaTableFn()
        {
            return MetaTableFnHolder<T>::pfn;
        }
    }

    // The global list of type-exposure callbacks, filled in by each TypeExposure<T>.
    // src: SDK
    class TypeExposures
    {
    public:
        typedef void (*ExposeTypeFn)(lua_State* L, unsigned int uiCategoryFlags);

        enum { sm_uiMaxTypeExposures = 1024 };

        // Appends a callback; when the list is full the callback is dropped.
        // src: SDK
        static void AddExposedType(ExposeTypeFn pfnExposeFn)
        {
            TypeExposures& kList = Ref();
            size_t& uiCount = kList.m_uiTypeEntryCount;
            if (uiCount < sm_uiMaxTypeExposures)
                kList.m_aTypeEntries[uiCount++] = pfnExposeFn;
        }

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

    // src: SDK
    template <class T>
    class TypeExposure
    {
    public:
        enum { sm_uiMaxFunctions = 64 };

        // src: SDK
        static void PushMetaTable(lua_State* L);
        // src: SDK
        static void PushConstMetaTable(lua_State* L);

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

        // src: SDK
        static void ExposeMembers(lua_State* L, unsigned int uiCategoryFlags);

        // Starts with no functions and no parent, registers T's two metatable pushers, then
        // adds ExposeMembers to the global list.
        // src: SDK
        TypeExposure()
            : m_uiFuncEntryCount(0),
              m_pfnPushParentMetatable(NULL),
              m_pfnPushConstParentMetatable(NULL)
        {
            m_szName = "Unkown";    // sic: the exe's string is spelled this way
            Details::GetPushMetaTableFn<T>() = &TypeExposure::PushMetaTable;
            Details::GetPushMetaTableFn<const T>() = &TypeExposure::PushConstMetaTable;
            TypeExposures::AddExposedType(&TypeExposure::ExposeMembers);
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
}

// The constructor at 0x006789e0, emitted on its own.
template FLua::TypeExposure<ExposedType_006789e0>::TypeExposure();
