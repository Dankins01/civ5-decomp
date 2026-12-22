// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Game_007d55a0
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall Has(int iItem);
};

// Owns one reference to the game.
// src: GUESS (confidence: low)
struct GameHandle_007d55a0
{
    GameHandle_007d55a0(Game_007d55a0* pGame) : m_pGame(pGame) {}
    ~GameHandle_007d55a0()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    Game_007d55a0* operator->() const { return m_pGame; }
    Game_007d55a0* Detach()
    {
        Game_007d55a0* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }

    Game_007d55a0* m_pGame;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006c7ec0]
GameHandle_007d55a0 GetGame_007d55a0();

// src: GUESS (confidence: low)
class Unk_007d55a0
{
public:
    // src: GUESS (confidence: low) [0x007d55a0]
    bool HasAny();

private:
    char m_pad000[0x128];  // src: GUESS (confidence: low)
    int* m_piFirst;        // src: GUESS (confidence: low)
    int* m_piLast;         // src: GUESS (confidence: low)
};

// Whether the game has any of the items listed here.
bool Unk_007d55a0::HasAny()
{
    GameHandle_007d55a0 hGame(GetGame_007d55a0().Detach());
    for (int* pi = m_piFirst; pi != m_piLast; ++pi)
    {
        if (hGame->Has(*pi))
            return true;
    }
    return false;
}
