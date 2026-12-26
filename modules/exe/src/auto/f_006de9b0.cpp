// Lua bindings of the network messages that carry positions and colours: each pair reads a message from the arguments
// of a Lua call and pushes a message's values for one.
// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
#include <string.h>

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
void __cdecl lua_pushinteger(lua_State* L, int n);  // src: LIB
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
}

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

// src: GUESS (confidence: medium)
struct FGXVector2 {
    FGXVector2(float x_, float y_) : x(x_), y(y_) {}
    float x, y;
};

// A hex position in whole numbers: the third number is there so that all three add up to zero.
// src: GUESS (confidence: medium)
struct FGXInt3 {
    FGXInt3(int x_, int y_, int z_) : x(x_), y(y_), z(z_) {}
    FGXInt3(int x_, int y_) : x(x_), y(y_), z(-(x_ + y_)) {}
    void Set(int x_, int y_) { x = x_; y = y_; z = -(x + y); }
    int x, y, z;
};

// src: GUESS (confidence: low)
struct FGXVector3 {
    FGXVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    FGXVector3(const FGXInt3& o) : x((float)o.x), y((float)o.y), z((float)o.z) {}
    float x, y, z;
};

// A hex position; it and every copy of it have w = 1.
// src: GUESS (confidence: medium)
struct HEXVec {
    HEXVec(float x_, float y_, float z_) : x(x_), y(y_), z(z_), w(1.0f) {}
    HEXVec(const FGXVector3& o) : x(o.x), y(o.y), z(o.z), w(1.0f) {}
    HEXVec(const HEXVec& o) : x(o.x), y(o.y), z(o.z), w(1.0f) {}
    float x, y, z, w;
};

// A colour or a world position.
// src: GUESS (confidence: medium)
struct FGXVector4 {
    FGXVector4() {}
    FGXVector4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    float x, y, z, w;
};

// A hex position as messages keep it.
// src: GUESS (confidence: low)
struct HexPos {
    FGXInt3 ToInt3() const { return FGXInt3(m_sX, m_sY); }
    void Set(int iX, int iY) { m_sX = (short)iX; m_sY = (short)iY; }
    short m_sX;  // src: GUESS (confidence: medium)
    short m_sY;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
inline FGXVector2 MakeVector2(const LuaField& x, const LuaField& y) {
    float x_ = x.ToFloat();
    float y_ = y.ToFloat();
    return FGXVector2(x_, y_);
}

// src: GUESS (confidence: low)
inline FGXInt3 MakeInt3(const LuaField& x, const LuaField& y, const LuaField& z) {
    return FGXInt3(x.ToInt(), y.ToInt(), z.ToInt());
}

// src: GUESS (confidence: low)
inline HEXVec MakeHexVec(const LuaField& x, const LuaField& y, const LuaField& z) {
    float x_ = x.ToFloat();
    float y_ = y.ToFloat();
    float z_ = z.ToFloat();
    return HEXVec(x_, y_, z_);
}

// src: GUESS (confidence: low)
inline FGXVector4 MakeVector4(const LuaField& x, const LuaField& y, const LuaField& z, const LuaField& w) {
    float x_ = x.ToFloat();
    float y_ = y.ToFloat();
    float z_ = z.ToFloat();
    float w_ = w.ToFloat();
    return FGXVector4(x_, y_, z_, w_);
}

// Each function has its own copy of the field names.
extern const char kFieldY_00986118[];  // src: EXE [0x00986118]
extern const char kFieldX_0098611c[];  // src: EXE [0x0098611c]
extern const char kFieldW_00986120[];  // src: EXE [0x00986120]
extern const char kFieldZ_00986124[];  // src: EXE [0x00986124]
extern const char kFieldY_00986128[];  // src: EXE [0x00986128]
extern const char kFieldX_0098612c[];  // src: EXE [0x0098612c]
extern const char kFieldX_00986130[];  // src: EXE [0x00986130]
extern const char kFieldY_00986134[];  // src: EXE [0x00986134]
extern const char kFieldZ_00986138[];  // src: EXE [0x00986138]
extern const char kFieldW_0098613c[];  // src: EXE [0x0098613c]
extern const char kFieldZ_00986140[];  // src: EXE [0x00986140]
extern const char kFieldY_00986144[];  // src: EXE [0x00986144]
extern const char kFieldX_00986148[];  // src: EXE [0x00986148]
extern const char kFieldX_0098614c[];  // src: EXE [0x0098614c]
extern const char kFieldY_00986150[];  // src: EXE [0x00986150]
extern const char kFieldZ_00986154[];  // src: EXE [0x00986154]
extern const char kFieldZ_00986158[];  // src: EXE [0x00986158]
extern const char kFieldY_0098615c[];  // src: EXE [0x0098615c]
extern const char kFieldX_00986160[];  // src: EXE [0x00986160]
extern const char kFieldX_00986164[];  // src: EXE [0x00986164]
extern const char kFieldY_00986168[];  // src: EXE [0x00986168]
extern const char kFieldZ_0098616c[];  // src: EXE [0x0098616c]

// src: GUESS (confidence: low) [0x006de9b0]
static FGXVector2 ToVector2_006de9b0(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector2(LuaField(table, kFieldX_0098611c), LuaField(table, kFieldY_00986118));
    return FGXVector2(0.0f, 0.0f);
}

// src: GUESS (confidence: low) [0x006deac0]
static FGXVector4 ToVector4_006deac0(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeVector4(LuaField(table, kFieldX_0098612c), LuaField(table, kFieldY_00986128), LuaField(table,
                kFieldZ_00986124), LuaField(table, kFieldW_00986120));
    return FGXVector4(0.0f, 0.0f, 0.0f, 0.0f);
}

// src: GUESS (confidence: low) [0x006deca0]
static void PushVector4_006deca0(lua_State* L, const FGXVector4& v) {
    lua_createtable(L, 0, 4);
    LuaObject table(L, -1);
    LuaField(table, kFieldX_00986130) = v.x;
    LuaField(table, kFieldY_00986134) = v.y;
    LuaField(table, kFieldZ_00986138) = v.z;
    LuaField(table, kFieldW_0098613c) = v.w;
}

// src: GUESS (confidence: low) [0x006dee60]
static HEXVec ToHexVec_006dee60(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeHexVec(LuaField(table, kFieldX_00986148), LuaField(table, kFieldY_00986144), LuaField(table,
                kFieldZ_00986140));
    return HEXVec(0.0f, 0.0f, 0.0f);
}

// src: GUESS (confidence: low) [0x006deff0]
static void PushHexVec_006deff0(lua_State* L, const HEXVec& v) {
    lua_createtable(L, 0, 3);
    LuaObject table(L, -1);
    LuaField(table, kFieldX_0098614c) = v.x;
    LuaField(table, kFieldY_00986150) = v.y;
    LuaField(table, kFieldZ_00986154) = v.z;
}

// src: GUESS (confidence: low) [0x006df150]
static FGXInt3 ToInt3_006df150(lua_State* L, int idx) {
    LuaObject table(L, idx);
    if (table.IsTable())
        return MakeInt3(LuaField(table, kFieldX_00986160), LuaField(table, kFieldY_0098615c), LuaField(table,
                kFieldZ_00986158));
    return FGXInt3(0, 0, 0);
}

// src: GUESS (confidence: low) [0x006df2c0]
static void PushInt3_006df2c0(lua_State* L, const FGXInt3& v) {
    lua_createtable(L, 0, 3);
    LuaObject table(L, -1);
    LuaField(table, kFieldX_00986164) = v.x;
    LuaField(table, kFieldY_00986168) = v.y;
    LuaField(table, kFieldZ_0098616c) = v.z;
}

// src: GUESS (confidence: low)
struct Values_006df410 {
    HexPos m_kPos;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucFlag;  // src: GUESS (confidence: low)
};

// The kind a message carries for the kind that scripts use.
// src: GUESS (confidence: low)
static __forceinline unsigned char GetMessageKind(int iKind) {
    switch (iKind) {
    case 0:
        return 2;
    case 1:
        return 0;
    case 2:
        return 1;
    }
    return 0;
}

// src: GUESS (confidence: low) [0x006df410]
void ReadValues_00704fe0(lua_State* L, short* psValues) {
    Values_006df410* pkValues = (Values_006df410*)psValues;
    HEXVec kPos = ToHexVec_006dee60(L, 1);
    pkValues->m_kPos.Set((int)kPos.x, (int)kPos.y);
    pkValues->m_ucKind = GetMessageKind(lua_tointeger(L, 2));
    pkValues->m_ucFlag = (unsigned char)lua_toboolean(L, 3);
}

// src: GUESS (confidence: low) [0x006df480]
void PushValues_006df480(lua_State* L, const Values_006df410* pkValues) {
    PushInt3_006df2c0(L, pkValues->m_kPos.ToInt3());
    lua_pushinteger(L, pkValues->m_ucKind);
    lua_pushboolean(L, pkValues->m_ucFlag);
}

// src: GUESS (confidence: low)
struct Data_007038c0 {
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
    HexPos m_kPos;  // src: GUESS (confidence: low)
    unsigned char m_uc24;  // src: GUESS (confidence: low)
    unsigned char m_uc25;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006df4d0]
void ReadMessage_007038c0(lua_State* L, Data_007038c0* pkMessage) {
    HEXVec kPos = ToHexVec_006dee60(L, 1);
    pkMessage->m_kPos.Set((int)kPos.x, (int)kPos.y);
    pkMessage->m_i00 = lua_tointeger(L, 2);
    pkMessage->m_i04 = lua_tointeger(L, 3);
    pkMessage->m_i08 = lua_tointeger(L, 4);
    pkMessage->m_i0C = lua_tointeger(L, 5);
    pkMessage->m_i10 = lua_tointeger(L, 6);
    pkMessage->m_i18 = lua_tointeger(L, 7);
    pkMessage->m_i1C = lua_tointeger(L, 8);
    pkMessage->m_uc24 = (unsigned char)lua_tointeger(L, 9);
}

// src: GUESS (confidence: low) [0x006df570]
void PushMessage_006df570(lua_State* L, const Data_007038c0* pkMessage) {
    PushInt3_006df2c0(L, pkMessage->m_kPos.ToInt3());
    lua_pushinteger(L, pkMessage->m_i00);
    lua_pushinteger(L, pkMessage->m_i04);
    lua_pushinteger(L, pkMessage->m_i08);
    lua_pushinteger(L, pkMessage->m_i0C);
    lua_pushinteger(L, pkMessage->m_i10);
    lua_pushinteger(L, pkMessage->m_i18);
    lua_pushinteger(L, pkMessage->m_i1C);
    lua_pushinteger(L, pkMessage->m_uc24);
}

// src: GUESS (confidence: low)
struct Data_007039c0 {
    HexPos m_kPos;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006df600]
void ReadMessage_007039c0(lua_State* L, Data_007039c0* pkMessage) {
    HEXVec kPos = ToHexVec_006dee60(L, 1);
    pkMessage->m_kPos.Set((int)kPos.x, (int)kPos.y);
    pkMessage->m_i04 = lua_tointeger(L, 2);
    pkMessage->m_i08 = lua_tointeger(L, 3);
    pkMessage->m_i0C = lua_tointeger(L, 4);
}

// src: GUESS (confidence: low) [0x006df660]
void PushMessage_006df660(lua_State* L, const Data_007039c0* pkMessage) {
    PushInt3_006df2c0(L, pkMessage->m_kPos.ToInt3());
    lua_pushinteger(L, pkMessage->m_i04);
    lua_pushinteger(L, pkMessage->m_i08);
    lua_pushinteger(L, pkMessage->m_i0C);
}

// src: GUESS (confidence: low)
struct HexText_006df6c0 {
    FGXInt3 m_kPos;  // src: GUESS (confidence: low)
    FGXVector4 m_kColor;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
    char m_szText[0x80];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006df6c0]
void ReadHexText_006df6c0(lua_State* L, HexText_006df6c0* pkText) {
    FGXVector2 kPos = ToVector2_006de9b0(L, 1);
    pkText->m_kPos.Set((int)kPos.x, (int)kPos.y);
    pkText->m_bFlag = lua_toboolean(L, 2) == 1;
    pkText->m_kColor = ToVector4_006deac0(L, 3);
    const char* szText = lua_tolstring(L, 4, 0);
    pkText->m_szText[0] = 0;
    if (szText != 0) {
        strncpy(pkText->m_szText, lua_tolstring(L, 4, 0), 0x80);
        pkText->m_szText[0x7f] = 0;
    }
}

// src: GUESS (confidence: low) [0x006df770]
void PushHexText_006df770(lua_State* L, const HexText_006df6c0* pkText) {
    PushInt3_006df2c0(L, pkText->m_kPos);
    lua_pushboolean(L, pkText->m_bFlag);
    PushVector4_006deca0(L, pkText->m_kColor);
}

// src: GUESS (confidence: low)
struct Data_00704330 {
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    char m_ac08[0xc];
    FGXVector4 m_kColor14;  // src: GUESS (confidence: low)
    FGXVector4 m_kColor24;  // src: GUESS (confidence: low)
    FGXInt3 m_kPos;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    char m_ac4C[4];
    int m_i50;  // src: GUESS (confidence: low)
    unsigned char m_uc54;  // src: GUESS (confidence: low)
    bool m_b55;  // src: GUESS (confidence: low)
    bool m_b56;  // src: GUESS (confidence: low)
    bool m_b57;  // src: GUESS (confidence: low)
    bool m_b58;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006df7e0]
void ReadData_00704330(lua_State* L, Data_00704330* pkData) {
    pkData->m_i04 = lua_tointeger(L, 1);
    pkData->m_i00 = lua_tointeger(L, 2);
    pkData->m_kPos = ToInt3_006df150(L, 3);
    pkData->m_i40 = lua_tointeger(L, 4);
    pkData->m_i50 = lua_tointeger(L, 5);
    pkData->m_i48 = lua_tointeger(L, 6);
    pkData->m_kColor14 = ToVector4_006deac0(L, 7);
    pkData->m_kColor24 = ToVector4_006deac0(L, 8);
    pkData->m_i44 = lua_tointeger(L, 9);
    pkData->m_uc54 = (unsigned char)lua_tointeger(L, 10);
    pkData->m_b55 = lua_toboolean(L, 11) != 0;
    pkData->m_b56 = lua_toboolean(L, 12) != 0;
    pkData->m_b58 = lua_toboolean(L, 13) != 0;
}

// src: GUESS (confidence: low) [0x006df8f0]
void PushData_006df8f0(lua_State* L, const Data_00704330* pkData) {
    lua_pushinteger(L, pkData->m_i04);
    lua_pushinteger(L, pkData->m_i00);
    PushHexVec_006deff0(L, FGXVector3(pkData->m_kPos));
    lua_pushinteger(L, pkData->m_i40);
    lua_pushinteger(L, pkData->m_i50);
    lua_pushinteger(L, pkData->m_i48);
    PushVector4_006deca0(L, pkData->m_kColor14);
    PushVector4_006deca0(L, pkData->m_kColor24);
    lua_pushinteger(L, pkData->m_i44);
    lua_pushinteger(L, pkData->m_uc54);
    lua_pushboolean(L, pkData->m_b55);
    lua_pushboolean(L, pkData->m_b56);
    lua_pushboolean(L, pkData->m_b58);
}

// src: GUESS (confidence: low)
struct Record_00707090 {
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    char m_ac08[0xc];
    FGXVector4 m_kPos;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006df9c0]
void ReadRecord_00707090(lua_State* L, Record_00707090* pkRecord) {
    pkRecord->m_i04 = lua_tointeger(L, 1);
    pkRecord->m_i00 = lua_tointeger(L, 2);
    FGXVector4 kPos = ToVector4_006deac0(L, 3);
    pkRecord->m_kPos = kPos;
}

// src: GUESS (confidence: low) [0x006dfa20]
void PushRecord_006dfa20(lua_State* L, const Record_00707090* pkRecord) {
    lua_pushinteger(L, pkRecord->m_i04);
    lua_pushinteger(L, pkRecord->m_i00);
    PushVector4_006deca0(L, FGXVector4(pkRecord->m_kPos.x, pkRecord->m_kPos.y, pkRecord->m_kPos.z, pkRecord->m_kPos.w));
}

// src: GUESS (confidence: low)
struct WorldText_006e05e0 {
    char m_ac00[4];
    float m_fTime;  // src: GUESS (confidence: low)
    FGXVector4 m_kPos;  // src: GUESS (confidence: low)
    char m_szText[0xff];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006e05e0]
void ReadWorldText_006e05e0(lua_State* L, WorldText_006e05e0* pkText) {
    if (lua_gettop(L) >= 2) {
        pkText->m_kPos = ToVector4_006deac0(L, 1);
        strncpy(pkText->m_szText, lua_tolstring(L, 2, 0), 0xff);
        pkText->m_fTime = (float)lua_tonumber(L, 3);
    }
}

// src: GUESS (confidence: low) [0x006e0660]
void PushWorldText_006e0660(lua_State* L, const WorldText_006e05e0* pkText) {
    PushVector4_006deca0(L, pkText->m_kPos);
    lua_pushstring(L, pkText->m_szText);
    lua_pushnumber(L, pkText->m_fTime);
}

// src: GUESS (confidence: low)
struct Message_00707740 {
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    char m_ac08[0xc];
    int m_i14;  // src: GUESS (confidence: low)
    FGXVector4 m_kColor;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006e06a0]
void ReadMessage_00707740(lua_State* L, Message_00707740* pkMessage) {
    pkMessage->m_i04 = (int)lua_tonumber(L, 1);
    pkMessage->m_i00 = (int)lua_tonumber(L, 2);
    pkMessage->m_i14 = (int)lua_tonumber(L, 3);
    pkMessage->m_kColor = ToVector4_006deac0(L, 4);
}

// src: GUESS (confidence: low) [0x006e0710]
void PushMessage_006e0710(lua_State* L, const Message_00707740* pkMessage) {
    lua_pushnumber(L, pkMessage->m_i04);
    lua_pushnumber(L, pkMessage->m_i00);
    lua_pushnumber(L, pkMessage->m_i14);
    PushVector4_006deca0(L, pkMessage->m_kColor);
}

// src: GUESS (confidence: low)
struct Values_006e0760 {
    HexPos m_kPos;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006e0760]
void PushValues_006e0760(lua_State* L, const Values_006e0760* pkValues) {
    lua_pushinteger(L, pkValues->m_i08);
    lua_pushinteger(L, pkValues->m_i04);
    PushInt3_006df2c0(L, pkValues->m_kPos.ToInt3());
}
