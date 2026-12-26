// c5d-cflags: -/EHsc +/GS- +/Z7 -/GL
// Lists the Lua states: the main one, then every other with its StateName (or its address when it has
// none).
#include <stdio.h>

struct lua_State; // src: LIB
extern "C" int __cdecl lua_checkstack(lua_State* L, int extra); // src: LIB
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s); // src: LIB
extern "C" void __cdecl lua_settop(lua_State* L, int idx); // src: LIB
extern "C" int __cdecl lua_gettop(lua_State* L); // src: LIB
extern "C" const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len); // src: LIB

// The value at an index of the stack, as text.
// src: GUESS (confidence: low)
static inline const char* GetString(lua_State* L, int idx) { return lua_tolstring(L, idx, 0); }

// The reference part of a Lua value.
// src: GUESS (confidence: low)
class LuaRef_009050d0
{
public:
    // src: GUESS (confidence: low) [0x0086aea0]
    bool Push();
    // src: GUESS (confidence: low)
    lua_State* m_L;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};

class LuaObject : public LuaRef_009050d0 // src: SDK (FLua)
{
public:
    LuaObject(); // src: SDK (FLua) [0x0086ac60]
    LuaObject(lua_State* L, int iIndex); // src: SDK (FLua) [0x0086ad10]
    ~LuaObject(); // src: SDK (FLua) [0x0086b230]
    void Set(lua_State* L, int iIndex); // src: SDK (FLua) [0x0086b2e0]
    LuaObject GetField(const LuaObject& key) const; // src: SDK (FLua) [0x0086b430]
    // src: GUESS (confidence: low)
    const char* ToString()
    {
        const char* s = 0;
        if (Push())
        {
            s = GetString(m_L, lua_gettop(m_L));
            lua_settop(m_L, -2);
        }
        return s;
    }
};

// A named field of a table.
// src: GUESS (confidence: low)
class LuaField
{
public:
    // src: GUESS (confidence: low)
    LuaField(LuaObject& kTable, const char* szName) : m_pTable(&kTable)
    {
        lua_State* L = kTable.m_L;
        if (L)
        {
            lua_checkstack(L, 1);
            lua_pushstring(L, szName);
            m_kKey.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    // src: GUESS (confidence: low)
    const char* ToString() const { return m_pTable->GetField(m_kKey).ToString(); }
    // src: GUESS (confidence: low)
    LuaObject* m_pTable;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    LuaObject m_kKey;  // src: GUESS (confidence: low)
};

// A state's name and address.
// src: GUESS (confidence: low)
struct UnkFixedStr256_0077cbe0
{
    // src: GUESS (confidence: low) [0x0077cbe0]
    UnkFixedStr256_0077cbe0* Set_0077cbe0(const char* str, int len);
    // src: GUESS (confidence: low)
    char m_buf[0x100];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_len;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator;
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector
{
public:
    void GrowSize(unsigned int uiFit); // src: SDK [0x00776d50]
    // Room for one more element; not constructed yet.
    // src: GUESS (confidence: low)
    T* AddSlot()
    {
        unsigned int uiNew = m_uiCurrSize;
        if (uiNew == m_uiCurrMaxSize)
            GrowSize(uiNew + 1);
        m_uiCurrSize = uiNew + 1;
        return &m_pData[uiNew];
    }
    // src: GUESS (confidence: low)
    T* m_pData;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00776d50
{
    // src: GUESS (confidence: low)
    void Set(const char* sz, lua_State* L) { reinterpret_cast<UnkFixedStr256_0077cbe0*>(this)->Set_0077cbe0(sz,
            (int)L); }
    // src: GUESS (confidence: low)
    int m_ai[65];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_00776d50, false, 0xe, 0> StateVector_00777430;

// src: GUESS (confidence: low)
inline void AddState_00777430(StateVector_00777430& kStates, const char* szName, lua_State* const& L)
{
    Elem_00776d50* pState = kStates.AddSlot();
    if (pState)
        pState->Set(szName, L);
}

// FireWorks FFastList of Lua states; only what this needs.
// src: GUESS (confidence: low)
class StateList_00777430
{
public:
    // src: GUESS (confidence: low)
    enum { ANCHOR_NODE_INDEX = 0x0fffffff };
    // src: GUESS (confidence: low)
    struct Node
    {
        // src: GUESS (confidence: low)
        unsigned int m_uiNext;
        // src: GUESS (confidence: low)
        unsigned int m_uiPrev;
        // src: GUESS (confidence: low)
        lua_State* m_pState;
    };
    // src: GUESS (confidence: low)
    struct iterator
    {
        // src: GUESS (confidence: low)
        iterator(const StateList_00777430* pList, unsigned int uiPos) : m_pList(pList), m_uiPos(uiPos) {}
        // src: GUESS (confidence: low)
        lua_State* operator*() const { return m_pList->m_pNodes[m_uiPos].m_pState; }
        // src: GUESS (confidence: low)
        bool operator!=(const iterator& o) const { return m_uiPos != o.m_uiPos; }
        // src: GUESS (confidence: low)
        iterator& operator++()
        {
            Node* const& pNodes = m_pList->m_pNodes;
            m_uiPos = (m_uiPos == ANCHOR_NODE_INDEX) ? m_pList->m_uiFirst : pNodes[m_uiPos].m_uiNext;
            return *this;
        }
        // src: GUESS (confidence: low)
        const StateList_00777430* m_pList;
        // src: GUESS (confidence: low)
        unsigned int m_uiPos;
    };
    // src: GUESS (confidence: low)
    iterator begin() const { return iterator(this, m_uiFirst); }
    // src: GUESS (confidence: low)
    iterator end() const { return iterator(this, ANCHOR_NODE_INDEX); }
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node* m_pNodes;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_ai0c[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class LuaSystem_00777430
{
public:
    // src: GUESS (confidence: low) [0x00777430]
    void GetStates(StateVector_00777430& kStates) const;
    // src: GUESS (confidence: low)
    char m_ac00[0x81900];
    // src: GUESS (confidence: low)
    lua_State* m_pMainState;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    StateList_00777430 m_kStates;  // src: GUESS (confidence: low)
};

void LuaSystem_00777430::GetStates(StateVector_00777430& kStates) const
{
    AddState_00777430(kStates, "Main State", m_pMainState);
    for (StateList_00777430::iterator i = m_kStates.begin(); i != m_kStates.end(); ++i)
    {
        lua_State* L = *i;
        if (L == 0)
        {
            AddState_00777430(kStates, "Destroyed State", 0);
        }
        else
        {
            LuaObject kGlobals(L, -10002);
            const char* szName = LuaField(kGlobals, "StateName").ToString();
            if (szName)
            {
                AddState_00777430(kStates, szName, L);
            }
            else
            {
                char acName[64];
                sprintf_s(acName, sizeof(acName), "Thread: %i", L);
                AddState_00777430(kStates, acName, L);
            }
        }
    }
}
