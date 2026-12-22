struct lua_State;
typedef int (*Body_0077cb70)(lua_State* L);
// src: GUESS (confidence: low) [0x0086ac00]
int CallProtected_0077cb70(lua_State* L, Body_0077cb70 pfBody, void* pkArgs);
// src: GUESS (confidence: low) [0x0077cae0]
int RunBody_0077cb70(lua_State* L);

// src: GUESS (confidence: low)
struct Args_0077cb70 {
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0077cb70]
int Run_0077cb70(lua_State* L, int iFirst, int iSecond, int iThird)
{
    Args_0077cb70 kArgs;
    kArgs.m_iFirst = iFirst;
    kArgs.m_iSecond = iSecond;
    kArgs.m_iThird = iThird;
    return CallProtected_0077cb70(L, RunBody_0077cb70, &kArgs);
}
