// c5d-cflags: -/EHsc -/GL
// The table that a Lua state keeps under the given key; a new one with weak values is made when there is none yet.
struct lua_State;
class LuaTable_00780680;
class LuaRef_009050d0;
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: low) [0x0086b430]
    LuaObject GetField(const LuaObject& kKey) const;
    // src: GUESS (confidence: low) [0x0086ade0]
    void Swap(LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086b040]
    bool IsTable() const;
    // src: GUESS (confidence: low) [0x0086b0e0]
    void SetTableMode(const char* szMode) const;
    // src: GUESS (confidence: low) [0x006e0b90]
    void SetField(const LuaObject& kKey, LuaTable_00780680 kValue);
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};
// This file has its own copy of the text.
// src: EXE [0x009a287c]
extern const char g_szWeakValues_009a287c[];
// src: GUESS (confidence: low)
class LuaTable_00780680 : public LuaObject
{
public:
    __forceinline LuaTable_00780680(const LuaObject& kOther) : LuaObject(kOther) {}
    __forceinline LuaTable_00780680& operator=(const LuaTable_00780680& kOther)
    {
        Swap((LuaObject&)kOther);
        return *this;
    }
};
// src: GUESS (confidence: low) [0x0086b730]
LuaTable_00780680 CreateTable_0086b730(lua_State* L, int narr, int nrec);
// src: GUESS (confidence: low)
struct Value_0077e3f0
{
    __forceinline operator LuaTable_00780680() const { return m_pkTable->GetField(m_kKey); }
    __forceinline void operator=(LuaTable_00780680 kValue) { m_pkTable->SetField(m_kKey, kValue); }
    LuaObject* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject m_kKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0077e3f0
{
public:
    // src: GUESS (confidence: low) [0x0077e3f0]
    Value_0077e3f0 Get(LuaObject kKey);
};
// src: GUESS (confidence: low)
class Object_0077e3f0
{
public:
    // src: GUESS (confidence: low) [0x007805d0]
    Table_0077e3f0* GetTable(lua_State* L);
    // src: GUESS (confidence: low) [0x00780680]
    void GetValues(const LuaObject& kKey, LuaTable_00780680& kValues);
};

void Object_0077e3f0::GetValues(const LuaObject& kKey, LuaTable_00780680& kValues)
{
    lua_State* L = kKey.m_L;
    if (L)
    {
        Table_0077e3f0* pkTable = GetTable(L);
        kValues = LuaTable_00780680(pkTable->Get(kKey));
        const bool& bIsTable = kValues.IsTable();
        if (!bIsTable)
        {
            kValues.Swap(CreateTable_0086b730(L, 0, 0));
            kValues.SetTableMode(g_szWeakValues_009a287c);
            pkTable->Get(kKey) = kValues;
        }
    }
}
