// c5d-cflags: -/EHsc
// Returns the Lua type of this field: looks the key up in its table and asks the result.

// A reference to a Lua value; released when it goes out of scope.
// src: GUESS (confidence: low)
class LuaRef_0077cd10
{
public:
    ~LuaRef_0077cd10() { Release(); }

    // src: GUESS (confidence: low) [0x0086aee0]
    int GetType();
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();

    // src: GUESS (confidence: low)
    void* m_pState;
    // src: GUESS (confidence: low)
    int m_iRef;
};

// src: GUESS (confidence: low)
struct LuaKey_0077cd10
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};

// src: GUESS (confidence: low)
class LuaTable_0077cd10
{
public:
    // src: GUESS (confidence: low) [0x0086b430]
    LuaRef_0077cd10 Get(const LuaKey_0077cd10& kKey);
};

// src: GUESS (confidence: low)
class LuaField_0077cd10
{
public:
    // src: GUESS (confidence: low) [0x0077cd10]
    int GetType();

    // src: GUESS (confidence: low)
    LuaTable_0077cd10* m_pTable;
    // src: GUESS (confidence: low)
    LuaKey_0077cd10 m_kKey;  // +0x04
};

int LuaField_0077cd10::GetType()
{
    return m_pTable->Get(m_kKey).GetType();
}