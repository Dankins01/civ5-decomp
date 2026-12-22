struct lua_State;
extern "C" void* lua_touserdata(lua_State* L, int iIndex);
extern "C" int luaL_error(lua_State* L, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Path_007761a0 {
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* GetPath() const;
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
};
// src: GUESS (confidence: low) [0x0086a750]
bool LoadFile_007761a0(lua_State* L, const wchar_t* szPath);

// src: GUESS (confidence: low) [0x007761a0]
int Lua_Load_007761a0(lua_State* L)
{
    Path_007761a0* pkPath = (Path_007761a0*)lua_touserdata(L, 1);
    if (!LoadFile_007761a0(L, pkPath->GetPath()))
        luaL_error(L, "Error loading %s.", pkPath->GetUtf8Path());
    return 0;
}
