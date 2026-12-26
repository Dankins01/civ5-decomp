// c5d-cflags: -/EHsc -/GL
// Joins the game of that name; first leaves the one that this player is in.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (f_007975e0.cpp); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    SaveString_007975e0(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText ? strlen(szText) : 0, szText, 0);
    }
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
class Base_00427ac0
{
public:
    Base_00427ac0();
    // src: GUESS (confidence: low)
    virtual void v00();

    bool m_bUnk04;  // src: GUESS (confidence: low)
    bool m_bUnk05;  // src: GUESS (confidence: low)
    int m_iUnk08;   // src: GUESS (confidence: low)
    int m_iUnk0c;   // src: GUESS (confidence: low)
    int m_iType;    // src: GUESS (confidence: low)
    int m_iUnk14;   // src: GUESS (confidence: low)
    int m_iUnk18;   // src: GUESS (confidence: low)
    int m_iUnk1c;   // src: GUESS (confidence: low)
    int m_iUnk20;   // src: GUESS (confidence: low)
    int m_iUnk24;   // src: GUESS (confidence: low)
    int m_iUnk28;   // src: GUESS (confidence: low)
    bool m_bUnk2c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Mode_00427ac0 : public Base_00427ac0
{
public:
    // src: GUESS (confidence: low) [0x00427ac0]
    explicit Mode_00427ac0(int iId);
    // src: GUESS (confidence: low)
    virtual void v00();

    int m_iId;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class GameSetup_007d9ad0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused100();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused104();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused108();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused110();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused114();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused118();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused120();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused124();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused128();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused130();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused134();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused138();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused140();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused144();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused148();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused150();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused154();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused158();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused160();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused164();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused168();
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused170();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused174();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused178();
    // src: GUESS (confidence: low)
    virtual void __stdcall ResetMap();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused180();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused184();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused188();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused190();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused194();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused198();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused200();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused204();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused208();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused210();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused214();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused218();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused220();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused224();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFirst(bool bOn);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused230();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused234();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSecond(bool bOn);
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_004455d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline GameSetup_007d9ad0* operator->() const { return m_pk; }
    GameSetup_007d9ad0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low)
struct Player_007d9ad0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Network_007d9ad0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual void Unused008();
    // src: GUESS (confidence: low)
    virtual void Unused00c();
    // src: GUESS (confidence: low)
    virtual void Unused010();
    // src: GUESS (confidence: low)
    virtual void Unused014();
    // src: GUESS (confidence: low)
    virtual void Unused018();
    // src: GUESS (confidence: low)
    virtual void Unused01c();
    // src: GUESS (confidence: low)
    virtual void Unused020();
    // src: GUESS (confidence: low)
    virtual void Unused024();
    // src: GUESS (confidence: low)
    virtual void Unused028();
    // src: GUESS (confidence: low)
    virtual void Unused02c();
    // src: GUESS (confidence: low)
    virtual void Unused030();
    // src: GUESS (confidence: low)
    virtual void Unused034();
    // src: GUESS (confidence: low)
    virtual void Unused038();
    // src: GUESS (confidence: low)
    virtual void Unused03c();
    // src: GUESS (confidence: low)
    virtual void Unused040();
    // src: GUESS (confidence: low)
    virtual void Unused044();
    // src: GUESS (confidence: low)
    virtual void Unused048();
    // src: GUESS (confidence: low)
    virtual void Send(Mode_00427ac0* pMessage, bool bNow);
    // src: GUESS (confidence: low)
    virtual void Unused050();
    // src: GUESS (confidence: low)
    virtual void Unused054();
    // src: GUESS (confidence: low)
    virtual void Unused058();
    // src: GUESS (confidence: low)
    virtual void Unused05c();
    // src: GUESS (confidence: low)
    virtual void Unused060();
    // src: GUESS (confidence: low)
    virtual void Unused064();
    // src: GUESS (confidence: low)
    virtual void Unused068();
    // src: GUESS (confidence: low)
    virtual void Unused06c();
    // src: GUESS (confidence: low)
    virtual void Unused070();
    // src: GUESS (confidence: low)
    virtual void Unused074();
    // src: GUESS (confidence: low)
    virtual void Unused078();
    // src: GUESS (confidence: low)
    virtual void Unused07c();
    // src: GUESS (confidence: low)
    virtual void Unused080();
    // src: GUESS (confidence: low)
    virtual void Unused084();
    // src: GUESS (confidence: low)
    virtual void Unused088();
    // src: GUESS (confidence: low)
    virtual void Unused08c();
    // src: GUESS (confidence: low)
    virtual void Unused090();
    // src: GUESS (confidence: low)
    virtual void Unused094();
    // src: GUESS (confidence: low)
    virtual void Unused098();
    // src: GUESS (confidence: low)
    virtual void Unused09c();
    // src: GUESS (confidence: low)
    virtual void Unused0a0();
    // src: GUESS (confidence: low)
    virtual void Unused0a4();
    // src: GUESS (confidence: low)
    virtual void Unused0a8();
    // src: GUESS (confidence: low)
    virtual void Unused0ac();
    // src: GUESS (confidence: low)
    virtual void Unused0b0();
    // src: GUESS (confidence: low)
    virtual void Unused0b4();
    // src: GUESS (confidence: low)
    virtual void Unused0b8();
    // src: GUESS (confidence: low)
    virtual void Unused0bc();
    // src: GUESS (confidence: low)
    virtual void Unused0c0();
    // src: GUESS (confidence: low)
    virtual void Unused0c4();
    // src: GUESS (confidence: low)
    virtual void Unused0c8();
    // src: GUESS (confidence: low)
    virtual void Unused0cc();
    // src: GUESS (confidence: low)
    virtual void Unused0d0();
    // src: GUESS (confidence: low)
    virtual void Unused0d4();
    // src: GUESS (confidence: low)
    virtual void Unused0d8();
    // src: GUESS (confidence: low)
    virtual void Unused0dc();
    // src: GUESS (confidence: low)
    virtual void Unused0e0();
    // src: GUESS (confidence: low)
    virtual void Unused0e4();
    // src: GUESS (confidence: low)
    virtual void Unused0e8();
    // src: GUESS (confidence: low)
    virtual void Unused0ec();
    // src: GUESS (confidence: low)
    virtual void Unused0f0();
    // src: GUESS (confidence: low)
    virtual void Unused0f4();
    // src: GUESS (confidence: low)
    virtual void Unused0f8();
    // src: GUESS (confidence: low)
    virtual void Unused0fc();
    // src: GUESS (confidence: low)
    virtual void Unused100();
    // src: GUESS (confidence: low)
    virtual void Unused104();
    // src: GUESS (confidence: low)
    virtual void Unused108();
    // src: GUESS (confidence: low)
    virtual void Unused10c();
    // src: GUESS (confidence: low)
    virtual void Unused110();
    // src: GUESS (confidence: low)
    virtual void Unused114();
    // src: GUESS (confidence: low)
    virtual void Unused118();
    // src: GUESS (confidence: low)
    virtual void Unused11c();
    // src: GUESS (confidence: low)
    virtual void Unused120();
    // src: GUESS (confidence: low)
    virtual Player_007d9ad0* GetLocalPlayer();
};
// src: GUESS (confidence: low)
class Host_007d96b0
{
public:
    // src: GUESS (confidence: low) [0x007d96b0]
    void Frame(float fSeconds);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007d96b0* g_pHost_004976c0;
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
};
// src: GUESS (confidence: low)
class Session_007d78f0
{
public:
    // src: GUESS (confidence: low) [0x007d7090]
    void Disconnect(int iReason);
};
// src: GUESS (confidence: low)
class Reader_007d4090
{
public:
    // src: GUESS (confidence: low) [0x007d3eb0]
    bool Prepare(int iKind);
};
// src: GUESS (confidence: low)
class Matchmaker_007d9ad0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual void Unused008();
    // src: GUESS (confidence: low)
    virtual void Unused00c();
    // src: GUESS (confidence: low)
    virtual void Unused010();
    // src: GUESS (confidence: low)
    virtual void Unused014();
    // src: GUESS (confidence: low)
    virtual void Unused018();
    // src: GUESS (confidence: low)
    virtual void Unused01c();
    // src: GUESS (confidence: low)
    virtual void Unused020();
    // src: GUESS (confidence: low)
    virtual void Unused024();
    // src: GUESS (confidence: low)
    virtual void Unused028();
    // src: GUESS (confidence: low)
    virtual void Unused02c();
    // src: GUESS (confidence: low)
    virtual void Unused030();
    // src: GUESS (confidence: low)
    virtual void Unused034();
    // src: GUESS (confidence: low)
    virtual void Unused038();
    // src: GUESS (confidence: low)
    virtual void Unused03c();
    // src: GUESS (confidence: low)
    virtual void Unused040();
    // src: GUESS (confidence: low)
    virtual void Unused044();
    // src: GUESS (confidence: low)
    virtual void Unused048();
    // src: GUESS (confidence: low)
    virtual void Unused04c();
    // src: GUESS (confidence: low)
    virtual void Unused050();
    // src: GUESS (confidence: low)
    virtual void Unused054();
    // src: GUESS (confidence: low)
    virtual void Unused058();
    // src: GUESS (confidence: low)
    virtual void Unused05c();
    // src: GUESS (confidence: low)
    virtual void Unused060();
    // src: GUESS (confidence: low)
    virtual void Unused064();
    // src: GUESS (confidence: low)
    virtual void Unused068();
    // src: GUESS (confidence: low)
    virtual void Unused06c();
    // src: GUESS (confidence: low)
    virtual void Unused070();
    // src: GUESS (confidence: low)
    virtual void Unused074();
    // src: GUESS (confidence: low)
    virtual void Unused078();
    // src: GUESS (confidence: low)
    virtual void Unused07c();
    // src: GUESS (confidence: low)
    virtual void Unused080();
    // src: GUESS (confidence: low)
    virtual void Unused084();
    // src: GUESS (confidence: low)
    virtual void Unused088();
    // src: GUESS (confidence: low)
    virtual void Unused08c();
    // src: GUESS (confidence: low)
    virtual void Unused090();
    // src: GUESS (confidence: low)
    virtual void Unused094();
    // src: GUESS (confidence: low)
    virtual void Unused098();
    // src: GUESS (confidence: low)
    virtual void Unused09c();
    // src: GUESS (confidence: low)
    virtual void Unused0a0();
    // src: GUESS (confidence: low)
    virtual void Unused0a4();
    // src: GUESS (confidence: low)
    virtual void Unused0a8();
    // src: GUESS (confidence: low)
    virtual void Unused0ac();
    // src: GUESS (confidence: low)
    virtual void Unused0b0();
    // src: GUESS (confidence: low)
    virtual void Unused0b4();
    // src: GUESS (confidence: low)
    virtual void Unused0b8();
    // src: GUESS (confidence: low)
    virtual void Unused0bc();
    // src: GUESS (confidence: low)
    virtual void Unused0c0();
    // src: GUESS (confidence: low)
    virtual void Unused0c4();
    // src: GUESS (confidence: low)
    virtual void Unused0c8();
    // src: GUESS (confidence: low)
    virtual void Unused0cc();
    // src: GUESS (confidence: low)
    virtual void Unused0d0();
    // src: GUESS (confidence: low)
    virtual void Unused0d4();
    // src: GUESS (confidence: low)
    virtual void Unused0d8();
    // src: GUESS (confidence: low)
    virtual void Unused0dc();
    // src: GUESS (confidence: low)
    virtual void Unused0e0();
    // src: GUESS (confidence: low)
    virtual void Unused0e4();
    // src: GUESS (confidence: low)
    virtual void Unused0e8();
    // src: GUESS (confidence: low)
    virtual void Unused0ec();
    // src: GUESS (confidence: low)
    virtual void Unused0f0();
    // src: GUESS (confidence: low)
    virtual void Unused0f4();
    // src: GUESS (confidence: low)
    virtual void Unused0f8();
    // src: GUESS (confidence: low)
    virtual void Join(const SaveString_007975e0& strGame);
};
// src: GUESS (confidence: low)
class Object_007da1d0
{
public:
    // src: GUESS (confidence: low) [0x007d9ad0]
    int Find_007d9ad0(SaveString_007975e0 strText);
    // src: GUESS (confidence: low)
    __forceinline int GetLocalId() const { return m_pNetwork ? m_pNetwork->GetLocalPlayer()->m_iId : -1; }
    Network_007d9ad0* m_pNetwork;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Matchmaker_007d9ad0* m_pMatchmaker;  // src: GUESS (confidence: low)
};

int Object_007da1d0::Find_007d9ad0(SaveString_007975e0 strText)
{
    if (m_pMatchmaker && m_pNetwork)
    {
        if (((Host_005e88c0*)this)->IsLobbyReady())
        {
            strText.Release();
            return 1;
        }
        Mode_00427ac0 kMessage(GetLocalId());
        if (m_pNetwork)
            m_pNetwork->Send(&kMessage, true);
        g_pHost_004976c0->Frame(0.0f);
    }
    CreateHandle_004455d0()->Reset();
    CreateHandle_004455d0()->ResetMap();
    CreateHandle_004455d0()->SetFirst(true);
    CreateHandle_004455d0()->SetSecond(true);
    ((Session_007d78f0*)this)->Disconnect(1);
    if (((Reader_007d4090*)this)->Prepare(2))
    {
        m_pMatchmaker->Join(strText);
        strText.Free();
        return 2;
    }
    strText.Free();
    return 4;
}
