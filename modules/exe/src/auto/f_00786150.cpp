// c5d-cflags: -/EHsc -/GL +/GS-
// Plays the sounds of the city that is being looked at: they go by the look of its owner's era and by its size.

// Names and words, each of which the program holds more than once.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00786150();
// src: GUESS (confidence: low)
class String_00786150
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
    __forceinline String_00786150() { m_pszData = (char*)GetInitData_00786150() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00786150() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00786150() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    char* m_pszData;
};

// src: GUESS (confidence: low)
struct Buffer_00786150
{
    // src: GUESS (confidence: low) [0x00461890]
    Buffer_00786150(String_00786150& strText);
    char m_ac[0x8c];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_00786150(String_00786150& strText, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct City_00786150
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
    virtual int __stdcall GetPopulation();
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
};
// src: GUESS (confidence: low)
struct Player_00786150
{
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetArtStyle();
};
// src: GUESS (confidence: low)
struct Style_00786150
{
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
};
// src: GUESS (confidence: low)
struct Game_00786150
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
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    virtual void __stdcall v2d();
    // src: GUESS (confidence: low)
    virtual Style_00786150* __stdcall GetStyle(int iStyle);
};
// src: GUESS (confidence: low)
class PlayerHandle_00786150
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_00786150()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_00786150* Detach()
    {
        Player_00786150* p = m_p;
        m_p = 0;
        return p;
    }
    Player_00786150* m_p;
};
// src: GUESS (confidence: low) [0x006c7f90]
PlayerHandle_00786150 GetPlayer_00786150(int iPlayer);
// src: GUESS (confidence: low)
class GameHandle_00786150
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_00786150()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00786150* Detach()
    {
        Game_00786150* p = m_p;
        m_p = 0;
        return p;
    }
    Game_00786150* m_p;
};
// src: GUESS (confidence: low) [0x006c7ea0]
GameHandle_00786150 GetGame_00786150();
// src: GUESS (confidence: low)
struct View_00786150
{
    virtual void __stdcall v00();
    virtual void __stdcall v01();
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
    // src: GUESS (confidence: low)
    virtual City_00786150* GetCity();
};
// src: GUESS (confidence: low)
struct Engine_00786150
{
    char m_ac00[0xd0];
    View_00786150* m_pView;  // +0xd0
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00786150* g_pEngine_00786150;
// src: GUESS (confidence: low)
struct SoundInfo_00786150
{
    int m_i00;
    int m_iSound;  // +0x04
};
// src: GUESS (confidence: low)
class Sound_00786150
{
public:
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fSeconds, float fUnknown, int iUnknown);
    char m_ac00[0xa4];
    SoundInfo_00786150* m_pInfo;  // +0xa4
};
// src: GUESS (confidence: low)
class Sounds_00786150
{
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Find(int iKind, const char* szName, int iA, int iB);
    // src: GUESS (confidence: low) [0x00841870]
    Sound_00786150* Start(int iSound, float fA, float fB, int iC, float fVolume, int iD, int iE, int iF);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Sounds_00786150* g_pSounds_00786150;
// src: GUESS (confidence: low)
class Ambience_00786150
{
public:
    // src: GUESS (confidence: low) [0x00786150]
    void PlayCity();
    // src: GUESS (confidence: low)
    __forceinline void PlaySound(int iSound)
    {
        if (m_pCitySound != 0)
        {
            if (m_pCitySound->m_pInfo->m_iSound == iSound)
                return;
            m_pCitySound->Stop(1.0f, 0.0f, 0);
            m_pCitySound = 0;
        }
        m_pCitySound = g_pSounds_00786150->Start(iSound, -1.0f, -1.0f, -1, 1.0f, -1, -1, -1);
    }
    char m_ac000[0xac4];
    Sound_00786150* m_pCitySound;  // +0xac4
};

void Ambience_00786150::PlayCity()
{
    City_00786150* pCity = g_pEngine_00786150->m_pView->GetCity();
    if (pCity == 0)
        return;
    Player_00786150* pPlayer = GetPlayer_00786150(pCity->GetOwner()).Detach();
    int iStyle = pPlayer->GetArtStyle();
    const char* szSize = "SMALL";
    if (pCity->GetPopulation() >= 1)
        szSize = "LARGE";
    Style_00786150* pStyle = GetGame_00786150().m_p->GetStyle(iStyle);
    if (pStyle == 0)
    {
        pPlayer->Release();
        pCity->Release();
        return;
    }
    const char* szStyle = pStyle->GetName();
    String_00786150 strName;
    Buffer_00786150 kBuffer(strName);
    Format_00786150(strName, "AS2D_AMBIENCE_CITY_%s_%s", szStyle, szSize);
    int iSound = g_pSounds_00786150->Find(3, strName.m_pszData, 0, 0);
    if (iSound == -1)
    {
        strName.Release();
        pStyle->Release();
        pPlayer->Release();
        pCity->Release();
        return;
    }
    PlaySound(iSound);
    strName.Release();
    pStyle->Release();
    pPlayer->Release();
    pCity->Release();
}
