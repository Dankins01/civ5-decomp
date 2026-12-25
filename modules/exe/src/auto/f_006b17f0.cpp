// c5d-cflags: -/GL -/EHsc
// Lua bindings of a control made of a grid of cells: one fills the whole grid with a cell, the other sets one cell.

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
int __cdecl luaL_checkinteger(lua_State* L, int narg);  // src: LIB
double __cdecl luaL_optnumber(lua_State* L, int narg, double def);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: low)
struct GridPt_006b11d0
{
    // src: GUESS (confidence: low)
    GridPt_006b11d0(int iX, int iY) : x(iX), y(iY) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_006b11d0
{
    // src: GUESS (confidence: low)
    Rect_006b11d0(float fA, float fB, float fC, float fD) : a(fA), b(fB), c(fC), d(fD) {}

    float a, b, c, d;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class GridControl_006b11d0
{
public:
    // Makes the grid this size, all of the same cell.
    // src: GUESS (confidence: low) [0x006b10e0]
    bool Fill(const GridPt_006b11d0& kSize, int iId, const Rect_006b11d0& kRect);
    // src: GUESS (confidence: low) [0x006b0dd0]
    bool SetCell(const GridPt_006b11d0& kAt, int iId, const Rect_006b11d0& kRect);
};

class ExposedType_006b1c60;  // src: GUESS (confidence: low)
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
extern const char kDataKey_009804e0[];  // src: GUESS (confidence: medium) [0x009804e0]
extern const char kCannotCast_009804e8[];  // src: GUESS (confidence: medium) [0x009804e8]
extern const char kWrongPointerType_00980518[];  // src: GUESS (confidence: medium) [0x00980518]
extern const char kBaseTypeKey_00980554[];  // src: GUESS (confidence: medium) [0x00980554]
extern const char kTypeNameKey_00980560[];  // src: GUESS (confidence: medium) [0x00980560]
extern const char kUnknownType_0098056c[];  // src: GUESS (confidence: medium) [0x0098056c]
extern const char kTypeNameKey_00980578[];  // src: GUESS (confidence: medium) [0x00980578]
extern const char kUnknownType_00980584[];  // src: GUESS (confidence: medium) [0x00980584]

// src: GUESS (confidence: medium) [0x006b0e30]
static bool IsGridControl_006b11d0_006b0e30(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006b1c60>::pfn) {
        MetaTableFnHolder<ExposedType_006b1c60>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00980554);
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

// src: GUESS (confidence: medium) [0x006b0ed0]
static const char* GridControl_006b11d0TypeName_006b0ed0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006b1c60>::pfn) {
        MetaTableFnHolder<ExposedType_006b1c60>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00980560);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0098056c;
    return name;
}

// src: GUESS (confidence: medium) [0x006b0f10]
static const char* TypeNameAt_006b0f10(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00980578);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00980584;
    return name;
}

// src: GUESS (confidence: medium) [0x006b11d0]
static GridControl_006b11d0* ToGridControl_006b11d0_006b11d0(lua_State* L, int idx) {
    GridControl_006b11d0* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsGridControl_006b11d0_006b0e30(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009804e0);
            object = (GridControl_006b11d0*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009804e8, TypeNameAt_006b0f10(L, idx), GridControl_006b11d0TypeName_006b0ed0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (GridControl_006b11d0*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00980518);
    }
    return object;
}

// src: GUESS (confidence: low) [0x006b17f0]
int __cdecl LuaFill_006b17f0(lua_State* L)
{
    GridControl_006b11d0* pGrid = ToGridControl_006b11d0_006b11d0(L, 1);
    int iX = luaL_checkinteger(L, 2);
    int iY = luaL_checkinteger(L, 3);
    int iId = luaL_checkinteger(L, 4);
    float fA = (float)luaL_optnumber(L, 5, 0.0);
    float fB = (float)luaL_optnumber(L, 6, 0.0);
    float fC = (float)luaL_optnumber(L, 7, 0.0);
    return pGrid->Fill(GridPt_006b11d0(iX, iY), iId, Rect_006b11d0(fA, fB, fC, (float)luaL_optnumber(L, 8, 0.0)));
}

// src: GUESS (confidence: low) [0x006b18c0]
int __cdecl LuaSetCell_006b18c0(lua_State* L)
{
    GridControl_006b11d0* pGrid = ToGridControl_006b11d0_006b11d0(L, 1);
    int iX = luaL_checkinteger(L, 2);
    int iY = luaL_checkinteger(L, 3);
    int iId = luaL_checkinteger(L, 4);
    float fA = (float)luaL_optnumber(L, 5, 0.0);
    float fB = (float)luaL_optnumber(L, 6, 0.0);
    float fC = (float)luaL_optnumber(L, 7, 0.0);
    return pGrid->SetCell(GridPt_006b11d0(iX, iY), iId, Rect_006b11d0(fA, fB, fC, (float)luaL_optnumber(L, 8, 0.0)));
}
