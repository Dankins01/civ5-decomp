struct lua_State;
extern "C" const char* __cdecl lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);
// src: GUESS (confidence: low) [0x00765d50]
void SetText_00765f80(const char* szText);

// src: GUESS (confidence: low) [0x00765f80]
int lSetText_00765f80(lua_State* L)
{
    unsigned int uiLength = 0;
    SetText_00765f80(lua_tolstring(L, 1, &uiLength));
    return 0;
}
