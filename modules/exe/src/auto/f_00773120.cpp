// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Lua: gives the name of the saved game that is being loaded, as text for the screen.
#include <string>
#include "LuaApi.h"

// src: GUESS (confidence: low)
class Game_00773120
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    virtual void __stdcall v1e();
    virtual void __stdcall v1f();
    virtual void __stdcall v20();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    virtual void __stdcall v27();
    virtual void __stdcall v28();
    virtual void __stdcall v29();
    virtual void __stdcall v2a();
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    virtual void __stdcall v2d();
    virtual void __stdcall v2e();
    virtual void __stdcall v2f();
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    virtual void __stdcall v36();
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    virtual void __stdcall v39();
    virtual void __stdcall v3a();
    virtual void __stdcall v3b();
    virtual void __stdcall v3c();
    virtual void __stdcall v3d();
    virtual void __stdcall v3e();
    virtual void __stdcall v3f();
    virtual void __stdcall v40();
    virtual void __stdcall v41();
    virtual void __stdcall v42();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetSaveName();
};
// src: GUESS (confidence: low)
class GameRef_00773120
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_00773120()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00773120* operator->() const { return m_pGame; }
    Game_00773120* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ec0]
GameRef_00773120 CreateGame_00773120();
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00773120();
// src: GUESS (confidence: low)
class String_00773120
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_00773120() { m_pszData = (char*)GetInitData_00773120() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline explicit String_00773120(const std::string& strText)
    {
        m_pszData = (char*)GetInitData_00773120() + 0x0c;
        Assign(strText.size(), strText.c_str(), 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00773120()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00773120() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00773120() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x00460000]
    void Convert(String_00773120* pTo) const;
    char* m_pszData;
};

// src: GUESS (confidence: low) [0x00773120]
int Lua_Func_00773120(lua_State* L)
{
    String_00773120 strScreen;
    String_00773120 strName(CreateGame_00773120()->GetSaveName());
    strName.Convert(&strScreen);
    lua_pushstring(L, strScreen.m_pszData);
    return 1;
}
