// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-pch: string
// Writes a line for the log about the "destroy unit" message: the player, and the unit's name and place.
#include <stdio.h>
#include <string>
#include "GameHandle_0042c640.h"

// The unit as this uses it; the calls are found by their place in its table.
// src: GUESS (confidence: low)
class Unit_007c93b0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12();
    // src: GUESS (confidence: low)
    virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetX();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetY();
    // src: GUESS (confidence: low)
    virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20();
    // src: GUESS (confidence: low)
    virtual void __stdcall v21();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetName();
};

// The empty text this starts from; the exe has more than one.
extern const char g_szEmpty_009bd06a[]; // src: EXE [0x009bd06a]

// src: GUESS (confidence: low)
typedef const char* (__stdcall* PfnGetName_007c93b0)(PlayerObject_0040c140*);

// src: GUESS (confidence: low)
class NetDestroyUnit_007c93b0
{
public:
    // src: GUESS (confidence: low) [0x007c93b0]
    void Describe(char* szText, unsigned int uiSize);

    // src: GUESS (confidence: low)
    char m_pad00[0x30];
    // src: GUESS (confidence: low)
    int m_iPlayer;
    // src: GUESS (confidence: low)
    int m_iUnit;
};

void NetDestroyUnit_007c93b0::Describe(char* szText, unsigned int uiSize)
{
    int iPlayer = m_iPlayer;
    PlayerObject_0040c140* pPlayer = CreateHandle_0040c140(iPlayer).Detach();
    int iUnit = m_iUnit;
    Unit_007c93b0* pUnit = reinterpret_cast<Unit_007c93b0*>(pPlayer->GetValue9C(iUnit));
    {
        int iX = -1;
        int iY = -1;
        std::string strName(g_szEmpty_009bd06a);
        if (pUnit)
        {
            strName = pUnit->GetName();
            iX = pUnit->GetX();
            iY = pUnit->GetY();
        }
        sprintf_s(szText, uiSize, "NetDestroyUnit() : player=%s, Unit=%s (%d, %d)",
                  (*reinterpret_cast<PfnGetName_007c93b0**>(pPlayer))[8](pPlayer), strName.c_str(), iX, iY);
    }
    if (pUnit)
        pUnit->Release();
    pPlayer->Release();
}
