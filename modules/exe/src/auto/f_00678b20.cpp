// Lua bindings of the hex grid conversions: ToHexFromGrid, HexToWorld, HexVertexToWorld.
// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086ad10]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086b2e0]
    bool IsTable() const;  // src: GUESS (confidence: medium) [0x0086b040]
    // Stores a value under the key `key` in this table.
    void SetInteger_006dd160(const LuaObject& key, int value);  // src: GUESS (confidence: low) [0x006dd160]
    void SetNumber_006759c0(const LuaObject& key, float value);  // src: GUESS (confidence: low) [0x006759c0]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: low)
};

// One named field of a table.
// src: GUESS (confidence: medium)
class LuaField {
public:
    LuaField(LuaObject& table, const char* key) : m_table(&table) {
        lua_State* L = table.m_L;
        if (L) {
            lua_checkstack(L, 1);
            lua_pushstring(L, key);
            m_value.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    int ToInt() const;  // src: GUESS (confidence: medium) [0x00677210]
    float ToFloat() const;  // src: GUESS (confidence: medium) [0x00677270]
    void operator=(int value) { m_table->SetInteger_006dd160(m_value, value); }
    void operator=(float value) { m_table->SetNumber_006759c0(m_value, value); }

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

// Two integers (a grid or hex position). The type names FGXInt2, FGXVector4 and HEXVec sit in
// the exe's text right next to these conversions' field names.
// src: GUESS (confidence: medium)
struct FGXInt2 {
    FGXInt2(int x_, int y_) : x(x_), y(y_) {}
    int x, y;
};

// A hex position; it and every copy of it have w = 1.
// src: GUESS (confidence: medium)
struct HEXVec {
    HEXVec(float x_, float y_, float z_) : x(x_), y(y_), z(z_), w(1.0f) {}
    HEXVec(const HEXVec& o) : x(o.x), y(o.y), z(o.z), w(1.0f) {}
    float x, y, z, w;
};

// A world position.
// src: GUESS (confidence: medium)
struct FGXVector4 {
    FGXVector4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    FGXVector4(const FGXVector4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float x, y, z, w;
};

// src: GUESS (confidence: low)
inline FGXInt2 MakeInt2(const LuaField& x, const LuaField& y) {
    return FGXInt2(x.ToInt(), y.ToInt());
}

// src: GUESS (confidence: low)
inline HEXVec MakeHexVec(const LuaField& x, const LuaField& y, const LuaField& z) {
    float x_ = x.ToFloat();
    float y_ = y.ToFloat();
    float z_ = z.ToFloat();
    return HEXVec(x_, y_, z_);
}

// The C functions Lua calls by these names (the names are the bindings' own text).
// src: EXE [0x00675e70]
FGXInt2 __cdecl ToHexFromGrid(FGXInt2 kGrid);
// src: EXE [0x00674ff0]
FGXVector4 __cdecl HexToWorld(HEXVec kHex);
// src: EXE [0x00675030]
FGXVector4 __cdecl HexVertexToWorld(HEXVec kHex, int iDirection);

// Each helper has its own copy of the argument-count message.
extern const char kWrongArgumentCount_009700f4[];  // src: GUESS (confidence: medium) [0x009700f4]
extern const char kWrongArgumentCount_0097017c[];  // src: GUESS (confidence: medium) [0x0097017c]
extern const char kWrongArgumentCount_00970204[];  // src: GUESS (confidence: medium) [0x00970204]

// Each function has its own copy of the field names.
extern const char kFieldY_00970b50[];  // src: GUESS (confidence: medium) [0x00970b50]
extern const char kFieldX_00970b54[];  // src: GUESS (confidence: medium) [0x00970b54]
extern const char kFieldX_00970b58[];  // src: GUESS (confidence: medium) [0x00970b58]
extern const char kFieldY_00970b5c[];  // src: GUESS (confidence: medium) [0x00970b5c]
extern const char kFieldX_00970b68[];  // src: GUESS (confidence: medium) [0x00970b68]
extern const char kFieldY_00970b6c[];  // src: GUESS (confidence: medium) [0x00970b6c]
extern const char kFieldZ_00970b70[];  // src: GUESS (confidence: medium) [0x00970b70]
extern const char kFieldW_00970b74[];  // src: GUESS (confidence: medium) [0x00970b74]
extern const char kFieldZ_00970b84[];  // src: GUESS (confidence: medium) [0x00970b84]
extern const char kFieldY_00970b88[];  // src: GUESS (confidence: medium) [0x00970b88]
extern const char kFieldX_00970b8c[];  // src: GUESS (confidence: medium) [0x00970b8c]

// src: GUESS (confidence: medium) [0x006780b0]
static FGXInt2 ToInt2_006780b0(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeInt2(LuaField(table, kFieldX_00970b54), LuaField(table, kFieldY_00970b50));
    return FGXInt2(0, 0);
}

// src: GUESS (confidence: medium) [0x006781b0]
static void PushInt2_006781b0(lua_State* L, const FGXInt2& v) {
    lua_createtable(L, 0, 2);
    LuaObject table(L, -1);
    LuaField(table, kFieldX_00970b58) = v.x;
    LuaField(table, kFieldY_00970b5c) = v.y;
}

// src: GUESS (confidence: medium) [0x00678460]
static HEXVec ToHexVec_00678460(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeHexVec(LuaField(table, kFieldX_00970b8c), LuaField(table, kFieldY_00970b88), LuaField(table, kFieldZ_00970b84));
    return HEXVec(0.0f, 0.0f, 0.0f);
}

// src: GUESS (confidence: medium) [0x006782a0]
static void PushVector4_006782a0(lua_State* L, const FGXVector4& v) {
    lua_createtable(L, 0, 4);
    LuaObject table(L, -1);
    LuaField(table, kFieldX_00970b68) = v.x;
    LuaField(table, kFieldY_00970b6c) = v.y;
    LuaField(table, kFieldZ_00970b70) = v.z;
    LuaField(table, kFieldW_00970b74) = v.w;
}

// src: GUESS (confidence: medium) [0x00678b20]
static int CallInt2_00678b20(lua_State* L, FGXInt2 (__cdecl* fn)(FGXInt2), const char* name) {
    if (lua_gettop(L) == 1) {
        FGXInt2 v = ToInt2_006780b0(L, 1);
        FGXInt2 r = fn(v);
        PushInt2_006781b0(L, r);
        return 1;
    }
    LogError(kWrongArgumentCount_009700f4, name, lua_gettop(L));
    return 0;
}

// The result is rebuilt from its four parts before it's pushed (the original reads all four
// before storing any).
// src: GUESS (confidence: medium) [0x00678ba0]
static int CallVector4_00678ba0(lua_State* L, FGXVector4 (__cdecl* fn)(HEXVec), const char* name) {
    if (lua_gettop(L) == 1) {
        HEXVec v = ToHexVec_00678460(L, 1);
        const FGXVector4& t = fn(v);
        FGXVector4 r(t.x, t.y, t.z, t.w);
        PushVector4_006782a0(L, r);
        return 1;
    }
    LogError(kWrongArgumentCount_0097017c, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00678c60]
static int CallVector4Int_00678c60(lua_State* L, FGXVector4 (__cdecl* fn)(HEXVec, int), const char* name) {
    if (lua_gettop(L) == 2) {
        HEXVec v = ToHexVec_00678460(L, 1);
        int i = lua_tointeger(L, 2);
        const FGXVector4& t = fn(v, i);
        FGXVector4 r(t.x, t.y, t.z, t.w);
        PushVector4_006782a0(L, r);
        return 1;
    }
    LogError(kWrongArgumentCount_00970204, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00678d30]
int __cdecl LuaToHexFromGrid_00678d30(lua_State* L) {
    return CallInt2_00678b20(L, &ToHexFromGrid, "ToHexFromGrid");
}

// src: GUESS (confidence: medium) [0x00678d50]
int __cdecl LuaHexToWorld_00678d50(lua_State* L) {
    return CallVector4_00678ba0(L, &HexToWorld, "HexToWorld");
}

// src: GUESS (confidence: medium) [0x00678d70]
int __cdecl LuaHexVertexToWorld_00678d70(lua_State* L) {
    return CallVector4Int_00678c60(L, &HexVertexToWorld, "HexVertexToWorld");
}
