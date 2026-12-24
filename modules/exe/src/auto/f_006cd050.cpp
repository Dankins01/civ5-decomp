// c5d-cflags: -/EHsc -/GL +/GS-
// Finds the model of a building by its name, which can depend on the player's culture, on the ages their team has been
// through, or on where the city stands; the building's plain name is the last thing tried.
#include <string.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_006cd050();
// src: GUESS (confidence: low)
class String_006cd050
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_s08;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_006cd050() { m_pszData = (char*)GetInitData_006cd050() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_006cd050()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_006cd050() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_006cd050() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00422de0]
    String_006cd050& operator=(const char* szText);
    // src: GUESS (confidence: low) [0x00429410]
    const String_006cd050& operator+=(const char* szText);
    // The same two, written out in place.
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Add(const char* szText) { Write(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
struct Buffer_006cd050
{
    // src: GUESS (confidence: low) [0x00461890]
    Buffer_006cd050(String_006cd050& kString);
    char m_ac[0x8c];
};
// src: GUESS (confidence: low)
struct Culture_006cd050
{
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetArtTag();
};
// src: GUESS (confidence: low)
struct Style_006cd050
{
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
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetArtTag();
};
// src: GUESS (confidence: low)
struct Era_006cd050
{
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetArtTag();
};
// src: GUESS (confidence: low)
struct Building_006cd050
{
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetArtTag();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsByCulture();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsByEra();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsByPlace();
};
// src: GUESS (confidence: low)
struct City_006cd050
{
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
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);
};
// src: GUESS (confidence: low)
struct Team_006cd050
{
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetEra();
};
// src: GUESS (confidence: low)
struct Player_006cd050
{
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsMinor();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetStyle();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCulture();
};
// src: GUESS (confidence: low)
struct Game_006cd050
{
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
    // src: GUESS (confidence: low)
    virtual Building_006cd050* __stdcall GetBuilding(int iBuilding);
    // src: GUESS (confidence: low)
    virtual Style_006cd050* __stdcall GetStyle(int iStyle);
    virtual void __stdcall v2d();
    // src: GUESS (confidence: low)
    virtual Era_006cd050* __stdcall GetEra(int iEra);
    virtual void __stdcall v2f();
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    // src: GUESS (confidence: low)
    virtual Culture_006cd050* __stdcall GetCulture(int iCulture);
};
// src: GUESS (confidence: low)
struct GameHandle_006cd050
{
    // src: GUESS (confidence: low)
    GameHandle_006cd050(const GameHandle_006cd050& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_006cd050()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006cd050* Detach()
    {
        Game_006cd050* p = m_p;
        m_p = 0;
        return p;
    }
    Game_006cd050* m_p;
};
// src: GUESS (confidence: low)
struct PlayerHandle_006cd050
{
    // src: GUESS (confidence: low)
    PlayerHandle_006cd050(const PlayerHandle_006cd050& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_006cd050()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_006cd050* Detach()
    {
        Player_006cd050* p = m_p;
        m_p = 0;
        return p;
    }
    Player_006cd050* m_p;
};
// src: GUESS (confidence: low)
struct TeamHandle_006cd050
{
    // src: GUESS (confidence: low)
    TeamHandle_006cd050(const TeamHandle_006cd050& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~TeamHandle_006cd050()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Team_006cd050* Detach()
    {
        Team_006cd050* p = m_p;
        m_p = 0;
        return p;
    }
    Team_006cd050* m_p;
};
// src: GUESS (confidence: low) [0x006c7ea0]
GameHandle_006cd050 CreateGame_006cd050();
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_006cd050 CreatePlayer_006cd050(int iPlayer);
// src: GUESS (confidence: low) [0x006c7f90]
TeamHandle_006cd050 CreateTeam_006cd050(int iTeam);
// src: GUESS (confidence: low)
class Names_006cd050
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName);
    int m_i00;
};
// src: GUESS (confidence: low) [0x00a344a8]
extern Names_006cd050 g_kNames_006cd050;
// A space, which the program holds more than once.
// src: EXE [0x00985160]
extern const char g_szSpace_00985160[];
// src: EXE [0x00985164]
extern const char g_szSpace_00985164[];

// src: GUESS (confidence: low)
class Models_006cd050
{
public:
    // src: GUESS (confidence: low) [0x006cd050]
    int FindModel(int iPlayer, City_006cd050* pCity, int iBuilding);
    int m_i00;
};

int Models_006cd050::FindModel(int iPlayer, City_006cd050* pCity, int iBuilding)
{
    String_006cd050 strName;
    Buffer_006cd050 kBuffer(strName);
    Game_006cd050* pGame = CreateGame_006cd050().Detach();
    Building_006cd050* pBuilding = pGame->GetBuilding(iBuilding);
    int iModel = -1;
    bool bByCulture = pBuilding->IsByCulture();
    bool bByEra = pBuilding->IsByEra();
    bool bByPlace = pBuilding->IsByPlace();
    Player_006cd050* pPlayer = CreatePlayer_006cd050(iPlayer).Detach();
    if (bByCulture)
    {
        if (pPlayer->IsMinor())
        {
            Culture_006cd050* pCulture = pGame->GetCulture(pPlayer->GetCulture());
            strName = pCulture->GetArtTag();
            pCulture->Release();
        }
        else
        {
            Style_006cd050* pStyle = pGame->GetStyle(pPlayer->GetStyle());
            strName = pStyle->GetArtTag();
            pStyle->Release();
        }
        strName.Write(strName.GetLength(), 1, g_szSpace_00985160, 0);
        strName.Add(pBuilding->GetArtTag());
        int iFound = g_kNames_006cd050.Find(strName.m_pszData);
        if (iFound != -1)
            iModel = iFound;
    }
    else if (bByEra)
    {
        Team_006cd050* pTeam = CreateTeam_006cd050(pPlayer->GetTeam()).Detach();
        int iLast = pTeam->GetEra();
        for (int i = 0; i <= iLast; i++)
        {
            Era_006cd050* pEra = pGame->GetEra(i);
            strName.Set(pEra->GetArtTag());
            strName.Write(strName.GetLength(), 1, g_szSpace_00985164, 0);
            strName.Add(pBuilding->GetArtTag());
            int iFound = g_kNames_006cd050.Find(strName.m_pszData);
            if (iFound != -1)
                iModel = iFound;
            pEra->Release();
        }
        pTeam->Release();
    }
    if (iModel == -1 && bByPlace)
    {
        strName.Set(pBuilding->GetArtTag());
        int iX, iY;
        pCity->GetPosition(&iX, &iY);
        switch (iX % 2)
        {
        case 0:
            strName += " ONE";
            break;
        case 1:
            strName += " TWO";
            break;
        }
        iModel = g_kNames_006cd050.Find(strName.m_pszData);
    }
    if (iModel == -1)
    {
        strName.Set(pBuilding->GetArtTag());
        iModel = g_kNames_006cd050.Find(strName.m_pszData);
    }
    if (pPlayer != 0)
        pPlayer->Release();
    pBuilding->Release();
    pGame->Release();
    return iModel;
}
