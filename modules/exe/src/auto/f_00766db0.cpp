struct lua_State;
extern "C" {
void* lua_touserdata(lua_State* L, int iIndex);
void lua_pushinteger(lua_State* L, int iValue);
}
// src: GUESS (confidence: low)
struct Id_00766db0 {
    int m_iLow;  // src: GUESS (confidence: low)
    int m_iHigh;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Friends_00766db0 {
public:
    // src: GUESS (confidence: low) [0x00413b10]
    bool Find(const Id_00766db0& kId, int* piFirst, int* piSecond);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lobby_00766db0 {
public:
    bool Find(const Id_00766db0& kId, int* piFirst, int* piSecond) { return m_kFriends.Find(kId, piFirst, piSecond); }
    int m_ai00[99];  // src: GUESS (confidence: low)
    Friends_00766db0 m_kFriends;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Game_00766db0 {
    int m_ai00[687];  // src: GUESS (confidence: low)
    Lobby_00766db0 m_kLobby;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Game_00766db0* g_pkGame_00766db0;
// src: GUESS (confidence: low) [0x00766db0]
int Lua_Find_00766db0(lua_State* L)
{
    Lobby_00766db0& kLobby = g_pkGame_00766db0->m_kLobby;
    Id_00766db0 kId = *(const Id_00766db0*)lua_touserdata(L, 1);
    int iFirst;
    int iSecond;
    if (kLobby.Find(kId, &iFirst, &iSecond))
    {
        lua_pushinteger(L, iFirst);
        lua_pushinteger(L, iSecond);
        return 2;
    }
    return 0;
}
