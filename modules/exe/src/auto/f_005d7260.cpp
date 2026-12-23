// c5d-cflags: -/EHsc -/GL
// Gives the fog of war the two colours of every player: those of the player's colour scheme, or black for a player
// without one. The two change places for the players who turn them round.

// src: GUESS (confidence: low)
struct Color_005d7260
{
    // src: GUESS (confidence: low)
    __forceinline Color_005d7260() : m_fR(0.0f), m_fG(0.0f), m_fB(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Color_005d7260(float fR, float fG, float fB) : m_fR(fR), m_fG(fG), m_fB(fB) {}
    // src: GUESS (confidence: low)
    __forceinline Color_005d7260& operator=(const Color_005d7260& k)
    {
        float fR = k.m_fR;
        float fG = k.m_fG;
        float fB = k.m_fB;
        m_fR = fR;
        m_fG = fG;
        m_fB = fB;
        return *this;
    }

    float m_fR;
    float m_fG;
    float m_fB;
};

// src: GUESS (confidence: low)
class ColorInfo_005d7260
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual const Color_005d7260* __stdcall GetColor();
};

// src: GUESS (confidence: low)
class SchemeInfo_005d7260
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual int __stdcall GetPrimary();
    virtual int __stdcall GetSecondary();
};

// src: GUESS (confidence: low)
class Player_005d7260
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual bool __stdcall IsReversed();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual int __stdcall GetScheme();
};

// src: GUESS (confidence: low)
class Game_005d7260
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual ColorInfo_005d7260* __stdcall GetColorInfo(int iColor);
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual SchemeInfo_005d7260* __stdcall GetSchemeInfo(int iScheme);
};

// src: GUESS (confidence: low)
struct GameHandle_005d7260
{
    // src: GUESS (confidence: low)
    GameHandle_005d7260(const GameHandle_005d7260& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_005d7260()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_005d7260* Detach()
    {
        Game_005d7260* p = m_p;
        m_p = 0;
        return p;
    }

    Game_005d7260* m_p;
};
// src: GUESS (confidence: low) [0x006c7ea0]
GameHandle_005d7260 CreateGame_005d7260();
// src: GUESS (confidence: low)
struct PlayerHandle_005d7260
{
    // src: GUESS (confidence: low)
    PlayerHandle_005d7260(const PlayerHandle_005d7260& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_005d7260()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_005d7260* Detach()
    {
        Player_005d7260* p = m_p;
        m_p = 0;
        return p;
    }

    Player_005d7260* m_p;
};
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_005d7260 CreatePlayer_005d7260(int iPlayer);

// src: GUESS (confidence: low)
class ColorTable_005d7260
{
public:
    // src: GUESS (confidence: low) [0x00459870]
    void SetColors(const Color_005d7260* pkFirst, const Color_005d7260* pkSecond, unsigned int uiCount);

    int m_i00;
};

// src: GUESS (confidence: low)
class PlayerColors_005d7260
{
public:
    // src: GUESS (confidence: low) [0x005d7260]
    void Update();

    char m_ac00[0x28];
    ColorTable_005d7260 m_kTable;  // +0x28
};

void PlayerColors_005d7260::Update()
{
    Color_005d7260 akFirst[128];
    Color_005d7260 akSecond[128];
    Game_005d7260* pGame = CreateGame_005d7260().Detach();
    for (int i = 0; i < 64; ++i)
    {
        Player_005d7260* pPlayer = CreatePlayer_005d7260(i).Detach();
        int iScheme = pPlayer->GetScheme();
        if (iScheme != -1)
        {
            SchemeInfo_005d7260* pScheme = pGame->GetSchemeInfo(iScheme);
            int iFirst = pScheme->GetPrimary();
            int iSecond = pScheme->GetSecondary();
            if (pPlayer->IsReversed())
            {
                int iKeep = iFirst;
                iFirst = iSecond;
                iSecond = iKeep;
            }
            ColorInfo_005d7260* pFirst = pGame->GetColorInfo(iFirst);
            if (pFirst != 0)
                akFirst[i] = *pFirst->GetColor();
            ColorInfo_005d7260* pSecond = pGame->GetColorInfo(iSecond);
            if (pSecond != 0)
            {
                akSecond[i] = *pSecond->GetColor();
                pSecond->Release();
            }
            if (pFirst != 0)
                pFirst->Release();
            pScheme->Release();
        }
        else
        {
            akFirst[i] = Color_005d7260(0.0f, 0.0f, 0.0f);
            akSecond[i] = Color_005d7260(0.0f, 0.0f, 0.0f);
        }
        pPlayer->Release();
    }
    m_kTable.SetColors(akFirst, akSecond, 128);
    if (pGame != 0)
        pGame->Release();
}
