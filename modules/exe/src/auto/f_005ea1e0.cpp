// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Refreshes the table of player colours: white for a player who isn't alive or has no colour, else the
// player colour's primary colour (opaque).

// src: GUESS (confidence: low)
struct Vec4_005ea1e0
{
    Vec4_005ea1e0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    float x;
    float y;
    float z;
    float w;
};

// src: GUESS (confidence: low) [0x01893558]
extern Vec4_005ea1e0 g_akPlayerColors_005ea1e0[64];

// src: GUESS (confidence: low)
class Color_005ea1e0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual const Vec4_005ea1e0* __stdcall GetValue();
};

// src: GUESS (confidence: low)
class PlayerColor_005ea1e0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPrimaryColor();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSecondaryColor();
};

// src: GUESS (confidence: low)
class Player_00666f10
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsAlive();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlayerColor();
};

// The handle CreatePlayerHandle_00666f10 returns (as in f_00666f10.cpp).
// src: GUESS (confidence: low)
struct PlayerHandle_00666f10
{
    PlayerHandle_00666f10(const PlayerHandle_00666f10& other);
    ~PlayerHandle_00666f10()
    {
        if (m_p)
            m_p->Release();
    }
    Player_00666f10* Detach()
    {
        Player_00666f10* p = m_p;
        m_p = 0;
        return p;
    }
    Player_00666f10* m_p;
};

// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_00666f10 CreatePlayerHandle_00666f10(int iPlayer);

// src: GUESS (confidence: low)
class HandleObject_005ea1e0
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
    // src: GUESS (confidence: low)
    virtual Color_005ea1e0* __stdcall GetColor(int iColor);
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
    // src: GUESS (confidence: low)
    virtual PlayerColor_005ea1e0* __stdcall GetPlayerColorInfo(int iPlayerColor);
};

// The handle MakeHandle_0066a390 returns, as seen by a caller (as in f_0075ca10.cpp).
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    OwnedUnkHandle_0066a390(const OwnedUnkHandle_0066a390& other);
    ~OwnedUnkHandle_0066a390()
    {
        if (m_object)
            m_object->Release();
    }
    HandleObject_005ea1e0* Detach()
    {
        HandleObject_005ea1e0* p = m_object;
        m_object = 0;
        return p;
    }

    // src: GUESS (confidence: low)
    HandleObject_005ea1e0* m_object;
};

// src: GUESS (confidence: low) [0x0066a390]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low) [0x005ea1e0]
void UpdatePlayerColors_005ea1e0()
{
    HandleObject_005ea1e0* pGame = MakeHandle_0066a390().Detach();
    int iPlayer = 0;
    const Vec4_005ea1e0 kWhite(1.0f, 1.0f, 1.0f, 1.0f);
    for (; iPlayer < 64; ++iPlayer)
    {
        Vec4_005ea1e0* pColor = &g_akPlayerColors_005ea1e0[iPlayer];
        Player_00666f10* pPlayer = CreatePlayerHandle_00666f10(iPlayer).Detach();
        *pColor = kWhite;
        if (!pPlayer)
            continue;
        if (pPlayer->IsAlive())
        {
            int iPlayerColor = pPlayer->GetPlayerColor();
            if (iPlayerColor > -1)
            {
                PlayerColor_005ea1e0* pInfo = pGame->GetPlayerColorInfo(iPlayerColor);
                float fRed = 0.0f;
                float fGreen = 0.0f;
                float fBlue = 0.0f;
                if (pInfo)
                {
                    Color_005ea1e0* pPrimary = pGame->GetColor(pInfo->GetPrimaryColor());
                    Color_005ea1e0* pSecondary = pGame->GetColor(pInfo->GetSecondaryColor());
                    Vec4_005ea1e0 kValue = *pPrimary->GetValue();
                    if (pSecondary)
                        pSecondary->Release();
                    pPrimary->Release();
                    fBlue = kValue.z;
                    fGreen = kValue.y;
                    fRed = kValue.x;
                }
                *pColor = Vec4_005ea1e0(fRed, fGreen, fBlue, 1.0f);
                if (pInfo)
                    pInfo->Release();
            }
        }
        pPlayer->Release();
    }
    if (pGame)
        pGame->Release();
}
