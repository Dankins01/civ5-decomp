// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// The number of the music that a game sets for the loading screen in place of a leader's own, or -1.
#include <string>

// src: GUESS (confidence: low)
class Game_00790ee0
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetText(char* szTo, int iSize, const char* szKey, int iIndex);
};
// src: GUESS (confidence: low)
class GameRef_00790ee0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_00790ee0()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00790ee0* operator->() const { return m_pGame; }
    Game_00790ee0* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ea0]
GameRef_00790ee0 CreateGame_00790ee0();
// src: GUESS (confidence: low)
class Sounds_00790ee0
{
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Find(int iKind, const char* szName, int iA, int iB);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Sounds_00790ee0* g_pSounds_00790ee0;

// src: GUESS (confidence: low) [0x00790ee0]
int __stdcall GetLoadingMusic_00790ee0(int iLeader)
{
    if (iLeader != -1)
    {
        char acName[0x200] = "";
        CreateGame_00790ee0()->GetText(acName, sizeof(acName), "LOADING_SCREEN_MUSIC_OVERRIDE", 0);
        std::string strName(acName);
        if (strName.size() > 0)
        {
            Sounds_00790ee0* pSounds = g_pSounds_00790ee0;
            return pSounds->Find(3, strName.c_str(), 0, 0);
        }
    }
    return -1;
}
