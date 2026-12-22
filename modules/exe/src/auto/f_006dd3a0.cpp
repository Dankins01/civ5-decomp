// c5d-cflags: -/EHsc -/GL
struct lua_State;
extern "C" void lua_pushstring(lua_State* L, const char* szText);
extern "C" void lua_pushboolean(lua_State* L, int iValue);
// src: GUESS (confidence: low)
class Path_006dd3a0 {
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_006dd3a0(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_006dd3a0();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
private:
    int m_ai0[134];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Info_006dd3a0 {
    wchar_t m_awcPath[260];  // src: GUESS (confidence: low)
    bool m_bEnabled;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006dd3a0]
void PushInfo_006dd3a0(lua_State* L, const Info_006dd3a0* pkInfo)
{
    Path_006dd3a0 kPath(pkInfo->m_awcPath);
    lua_pushstring(L, kPath.GetUtf8Path());
    lua_pushboolean(L, pkInfo->m_bEnabled);
}
