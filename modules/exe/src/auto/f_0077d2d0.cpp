// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Runs a command in a Lua state and adds its answer to the text that goes back to the tuner, with "ERR:" in front if
// it failed.
#include <string.h>

// src: GUESS (confidence: low)
struct lua_State;
// src: GUESS (confidence: low) [0x0086a900]
bool RunCommand_0086a900(lua_State* L, const char* szCommand, char* szAnswer, unsigned int uiSize);

// "ERR:". The exe has two copies of this text, and this function uses the second.
// src: EXE [0x009a2744]
extern const char g_szErr_0077d2d0[];

// src: GUESS (confidence: low)
class Answer_0077d2d0
{
public:
    // src: GUESS (confidence: low) [0x0077d2d0]
    void Run(lua_State* L, const char* szCommand);

    // src: GUESS (confidence: low)
    __forceinline void Add(const void* pData, unsigned int uiSize)
    {
        unsigned int uiEnd = m_uiSize + uiSize;
        if (uiEnd <= sizeof(m_acData))
        {
            memcpy(m_acData + m_uiSize, pData, uiSize);
            m_uiSize = uiEnd;
        }
    }

    char m_ac000[0x8dc];
    unsigned int m_uiSize;   // +0x8dc
    int m_i8e0;
    char m_acData[0x80000];  // +0x8e4
};

void Answer_0077d2d0::Run(lua_State* L, const char* szCommand)
{
    if (L)
    {
        char szAnswer[0x800];
        szAnswer[0] = 0;
        if (!RunCommand_0086a900(L, szCommand, szAnswer, sizeof(szAnswer)))
            Add(g_szErr_0077d2d0, 4);
        Add(szAnswer, strlen(szAnswer) + 1);
    }
    else
        Add("ERR:Invalid Lua State", sizeof("ERR:Invalid Lua State"));
}
