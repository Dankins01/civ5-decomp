// c5d-cflags: -/GL -/EHsc
// Reads a table field as an object of a type that is exposed to Lua: 0 when the field is empty.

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
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: low)
class LuaRef_009050d0
{
public:
    // Pushes the value; false when the reference is empty.
    bool Push();  // src: GUESS (confidence: medium) [0x0086aea0]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaObject : public LuaRef_009050d0
{
public:
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    // The value under key in this table.
    LuaObject GetField(const LuaObject& key) const;  // src: SDK [0x0086b430]
};
// The type exposed to Lua; which one is not known yet.
// src: GUESS (confidence: low)
class Object_006ade40;

class ExposedType_00693450;  // src: GUESS (confidence: low)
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
extern const char kDataKey_0097fb0c[];  // src: GUESS (confidence: medium) [0x0097fb0c]
extern const char kCannotCast_0097fb14[];  // src: GUESS (confidence: medium) [0x0097fb14]
extern const char kWrongPointerType_0097fb44[];  // src: GUESS (confidence: medium) [0x0097fb44]
extern const char kBaseTypeKey_0097fb80[];  // src: GUESS (confidence: medium) [0x0097fb80]
extern const char kTypeNameKey_0097fb8c[];  // src: GUESS (confidence: medium) [0x0097fb8c]
extern const char kUnknownType_0097fb98[];  // src: GUESS (confidence: medium) [0x0097fb98]
extern const char kTypeNameKey_0097fba4[];  // src: GUESS (confidence: medium) [0x0097fba4]
extern const char kUnknownType_0097fbb0[];  // src: GUESS (confidence: medium) [0x0097fbb0]

// src: GUESS (confidence: medium) [0x006ad9c0]
static bool IsObject_006ade40_006ad9c0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00693450>::pfn) {
        MetaTableFnHolder<ExposedType_00693450>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097fb80);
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

// src: GUESS (confidence: medium) [0x006ada60]
static const char* Object_006ade40TypeName_006ada60(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00693450>::pfn) {
        MetaTableFnHolder<ExposedType_00693450>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097fb8c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097fb98;
    return name;
}

// src: GUESS (confidence: medium) [0x006adab0]
static const char* TypeNameAt_006adab0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097fba4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097fbb0;
    return name;
}

// src: GUESS (confidence: medium) [0x006ade40]
static Object_006ade40* ToObject_006ade40_006ade40(lua_State* L, int idx) {
    Object_006ade40* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsObject_006ade40_006ad9c0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097fb0c);
            object = (Object_006ade40*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097fb14, TypeNameAt_006adab0(L, idx), Object_006ade40TypeName_006ada60(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (Object_006ade40*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097fb44);
    }
    return object;
}

// src: GUESS (confidence: medium)
class LuaField
{
public:
    // src: GUESS (confidence: low) [0x006af730]
    Object_006ade40* ToObject_006af730() const;

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
static __forceinline Object_006ade40* ToObject(LuaObject& kValue)
{
    Object_006ade40* pObject = 0;
    if (kValue.Push())
    {
        pObject = ToObject_006ade40_006ade40(kValue.m_L, lua_gettop(kValue.m_L));
        lua_settop(kValue.m_L, -2);
    }
    return pObject;
}

Object_006ade40* LuaField::ToObject_006af730() const
{
    return ToObject(m_table->GetField(m_value));
}
