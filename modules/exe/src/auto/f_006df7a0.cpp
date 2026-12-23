// c5d-cflags: -/GL -/EHsc +/GS-
// Pushes a wide path onto the Lua stack as UTF-8 text.

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
}

// src: GUESS (confidence: low)
struct Object_00665f00;

// src: GUESS (confidence: low)
struct Host_006d7950
{
    Host_006d7950() {}
    // src: GUESS (confidence: low) [0x00496290]
    ~Host_006d7950();

    // src: GUESS (confidence: low)
    char m_acData[0x218];
};

// src: GUESS (confidence: low)
struct Record_004d6980 : public Host_006d7950
{
    // src: GUESS (confidence: low) [0x004d6b90]
    Object_00665f00* GetUtf8Path();
};

// src: GUESS (confidence: low)
struct PathResource_004d6c60 : public Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d6e50]
    PathResource_004d6c60(const wchar_t* pszPath);
};

// src: GUESS (confidence: low) [0x006df7a0]
void PushPath_006df7a0(lua_State* L, const wchar_t* pszPath)
{
    PathResource_004d6c60 kPath(pszPath);
    lua_pushstring(L, (const char*)kPath.GetUtf8Path());
}
