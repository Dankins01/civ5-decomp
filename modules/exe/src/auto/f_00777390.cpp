// c5d-cflags: -/EHsc -/GL
// Drops a Lua thread from the host: releases every reference that belongs to it, takes it off the list of threads,
// destroys it in protected mode, runs a full garbage collection, and tells the part next to it.
#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0086a060]
void Lock_0086a060();
// src: GUESS (confidence: medium) [0x0086a070]
void Unlock_0086a070();
// src: GUESS (confidence: medium) [0x007769c0]
int LuaDestroyThread_007769c0(lua_State* L);

// src: GUESS (confidence: low)
struct LuaRefList_0077d060
{
    // src: GUESS (confidence: medium) [0x0077d060]
    void ReleaseFor(lua_State* L);
};
// src: GUESS (confidence: low)
class Part_00777810
{
public:
    // src: GUESS (confidence: low) [0x0077e540]
    void OnAdded();
    char m_ac[0x818fc];
};
// src: GUESS (confidence: low)
struct Node_00777390
{
    unsigned int m_uiNext;      // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    lua_State* m_L;             // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct ThreadList_00777390
{
    enum { NONE = 0x0fffffff };
    // src: GUESS (confidence: low)
    struct iterator
    {
        iterator(ThreadList_00777390* pkList, unsigned int uiNode) : m_pkList(pkList), m_uiNode(uiNode) {}
        lua_State*& operator*() const { return m_pkList->m_pkNodes[m_uiNode].m_L; }
        iterator& operator++()
        {
            m_uiNode = m_uiNode == NONE ? m_pkList->m_uiFirst : m_pkList->m_pkNodes[m_uiNode].m_uiNext;
            return *this;
        }
        bool operator!=(const iterator& kOther) const { return m_uiNode != kOther.m_uiNode; }
        ThreadList_00777390* m_pkList;
        unsigned int m_uiNode;
    };
    iterator begin() { return iterator(this, m_uiFirst); }
    iterator end() { return iterator(this, NONE); }

    int m_ai00[2];
    Node_00777390* m_pkNodes;  // +0x08, src: GUESS (confidence: low)
    int m_ai0c[2];
    unsigned int m_uiCount;    // +0x14, src: GUESS (confidence: low)
    unsigned int m_uiFirst;    // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiLast;     // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaHost_00777390
{
public:
    void RemoveThread(lua_State* L);

    int m_i00;
    Part_00777810 m_kPart;           // +0x04, src: GUESS (confidence: low)
    lua_State* m_L;                  // +0x81900, src: GUESS (confidence: medium)
    ThreadList_00777390 m_kThreads;  // +0x81904, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00777390]
void LuaHost_00777390::RemoveThread(lua_State* L)
{
    reinterpret_cast<LuaRefList_0077d060&>(m_kPart).ReleaseFor(L);
    for (ThreadList_00777390::iterator it = m_kThreads.begin(); it != m_kThreads.end(); ++it)
    {
        if (*it == L)
        {
            *it = 0;
            break;
        }
    }
    Lock_0086a060();
    lua_cpcall(m_L, LuaDestroyThread_007769c0, L);
    lua_gc(m_L, 2, 0);
    Unlock_0086a070();
    m_kPart.OnAdded();
}
