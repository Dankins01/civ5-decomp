// c5d-cflags: -/GL
struct lua_State;
typedef int (*Body_007582c0)(lua_State* L);
// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_007582c0(lua_State* L, Body_007582c0 pfBody, void* pkArgs);
// src: GUESS (confidence: low) [0x00758260]
int RunBody_007582c0(lua_State* L);

// src: GUESS (confidence: low)
struct Registry_007582c0 {
    unsigned char m_pad[0x81900];  // src: GUESS (confidence: low)
    lua_State* m_pkState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_007582c0* g_pkRegistry_007582c0;

// src: GUESS (confidence: low)
struct Args_007582c0 {
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007582c0]
int Run_007582c0(int iFirst, int iSecond)
{
    Args_007582c0 kArgs;
    kArgs.m_iFirst = iFirst;
    kArgs.m_iSecond = iSecond;
    return CallProtected_007582c0(g_pkRegistry_007582c0->m_pkState, RunBody_007582c0, &kArgs);
}
