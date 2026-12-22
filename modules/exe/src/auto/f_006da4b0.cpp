struct lua_State;

// src: GUESS (confidence: low) [0x006da3f0]
void InvokeCallbacks_006da4b0(lua_State* L);
// src: GUESS (confidence: low) [0x0086bad0]
void CloseState_006da4b0(lua_State* L);
// src: GUESS (confidence: low) [0x006da440]
void Finish_006da4b0(lua_State* L, int iIndex);

// src: GUESS (confidence: low) [0x006da4b0]
int lClose_006da4b0(lua_State* L)
{
    InvokeCallbacks_006da4b0(L);
    CloseState_006da4b0(L);
    Finish_006da4b0(L, -1);
    return 0;
}
