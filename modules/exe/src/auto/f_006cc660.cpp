// c5d-cflags: -/EHsc -/GL +/GS-
// Finds the art of a player's unit: the unit's own art name with the ending of the player's culture and of the era, then
// with only one of the two, then plain, and at last the spearman's.
#include <string.h>
#include "FStringA.h"

// src: EXE [0x00985130]
extern const char g_szText_00985130[];
// src: EXE [0x00985134]
extern const char g_szLate_00985134[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_006cc660 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_006cc660() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_006cc660()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const String_006cc660& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText != 0 ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Append(const String_006cc660& kOther) { Write(GetLength(), kOther.GetLength(),
                                                                     kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText)
    {
        Write(GetLength(), szText != 0 ? strlen(szText) : 0, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText, int iLength) { Write(GetLength(), iLength, szText, 0); }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(unsigned int uiPosition, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00422de0]
    String_006cc660& operator=(const char* szText);
    // src: GUESS (confidence: low) [0x00429410]
    const String_006cc660& operator+=(const char* szText);
    // src: GUESS (confidence: low) [0x0045f300]
    void TrimLeft();
    // src: GUESS (confidence: low) [0x0045f240]
    void TrimRight();
};
// src: GUESS (confidence: low)
class ShortBuffer_006cc660
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    explicit ShortBuffer_006cc660(String_006cc660& strTo);
    char m_ac00[0x8c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_006cc660
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_006cc660(String_006cc660& strTo);
    char m_ac00[0x10c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EraInfo_006cc660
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
    virtual const char* __stdcall GetType();
};
// src: GUESS (confidence: low)
class CivilizationInfo_006cc660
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
    virtual const char* __stdcall GetArtStyleSuffix();
};
// src: GUESS (confidence: low)
class MinorCivInfo_006cc660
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
    virtual const char* __stdcall GetArtStyleSuffix();
};
// src: GUESS (confidence: low)
class UnitInfo_006cc660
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
    virtual const char* __stdcall GetArtName();
    // src: GUESS (confidence: low)
    virtual bool __stdcall HasCultureArt();
    // src: GUESS (confidence: low)
    virtual bool __stdcall HasEraArt();
};
// src: GUESS (confidence: low)
class Player_006cc660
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
    virtual bool __stdcall IsMinorCiv();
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
    virtual int __stdcall GetCivilization();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();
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
    virtual int __stdcall GetMinorCiv();
};
// src: GUESS (confidence: low)
class Team_006cc660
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
    virtual int __stdcall GetCurrentEra();
};
// src: GUESS (confidence: low)
class Rules_006cc660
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
    virtual CivilizationInfo_006cc660* __stdcall GetCivilizationInfo(int iCivilization);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual EraInfo_006cc660* __stdcall GetEraInfo(int iEra);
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
    virtual MinorCivInfo_006cc660* __stdcall GetMinorCivInfo(int iMinorCiv);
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
    virtual UnitInfo_006cc660* __stdcall GetUnitInfo(int iUnit);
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
    virtual int __stdcall GetLateEra();
};
// src: GUESS (confidence: low)
template <class T> struct Lent_006cc660
{
    // src: GUESS (confidence: low)
    __forceinline ~Lent_006cc660()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    T* m_pk;  // src: GUESS (confidence: low)
};
// Gives an object back at the end of the block.
// src: GUESS (confidence: low)
template <class T> struct Releaser_006cc660
{
    // src: GUESS (confidence: low)
    __forceinline explicit Releaser_006cc660(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Releaser_006cc660() { m_pk->Release(); }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_006cc660<Rules_006cc660> CreateRules_006cc660();
// src: GUESS (confidence: low) [0x006c7fd0]
Lent_006cc660<Player_006cc660> CreatePlayer_006cc660(int iPlayer);
// src: GUESS (confidence: low) [0x006c7f90]
Lent_006cc660<Team_006cc660> CreateTeam_006cc660(int iTeam);
// src: GUESS (confidence: low)
class NamePool_006cc660
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName);
};
// src: GUESS (confidence: low) [0x00a3443c]
extern NamePool_006cc660 g_kUnitNames_00500250;

// src: GUESS (confidence: low)
class Reader_006cd020
{
public:
    // src: GUESS (confidence: low) [0x006cc660]
    int GetUnitArt(int iPlayer, int iUnit);
};

int Reader_006cd020::GetUnitArt(int iPlayer, int iUnit)
{
    String_006cc660 strName;
    ShortBuffer_006cc660 kNameBuffer(strName);
    int iArt = -1;
    Rules_006cc660* pRules = CreateRules_006cc660().Detach();
    Player_006cc660* pPlayer = CreatePlayer_006cc660(iPlayer).Detach();
    UnitInfo_006cc660* pUnitInfo = CreateRules_006cc660()->GetUnitInfo(iUnit);
    Team_006cc660* pTeam = CreateTeam_006cc660(pPlayer->GetTeam()).Detach();
    const bool bCulture = pUnitInfo->HasCultureArt();
    const bool bEra = pUnitInfo->HasEraArt();
    const int iEra = pTeam->GetCurrentEra();
    if (bCulture && bEra)
    {
        strName = pUnitInfo->GetArtName();
        CivilizationInfo_006cc660* pCivilization = pRules->GetCivilizationInfo(pPlayer->GetCivilization());
        strName.Append(pCivilization->GetArtStyleSuffix());
        if (pPlayer->IsMinorCiv())
        {
            MinorCivInfo_006cc660* pMinorCiv = pRules->GetMinorCivInfo(pPlayer->GetMinorCiv());
            strName += pMinorCiv->GetArtStyleSuffix();
            pMinorCiv->Release();
        }
        else
            strName += pCivilization->GetArtStyleSuffix();
        int iFoundEra = -1;
        for (int i = iEra; i >= 0; --i)
        {
            EraInfo_006cc660* pEra = pRules->GetEraInfo(i);
            if (pEra != 0)
            {
                const Releaser_006cc660<EraInfo_006cc660> kReleaser(pEra);
                String_006cc660 strEra;
                Buffer_006cc660 kEraBuffer(strEra);
                strEra.Set(pEra->GetType());
                strEra.TrimLeft();
                strEra.TrimRight();
                _strupr(strEra.m_pszData);
                String_006cc660 strTry;
                Buffer_006cc660 kTryBuffer(strTry);
                strTry.Set(strName);
                strTry.Append(g_szText_00985130, 1);
                strTry.Append(strEra);
                const int iId = g_kUnitNames_00500250.Find(strTry.m_pszData);
                if (iId != -1)
                {
                    iArt = iId;
                    iFoundEra = i;
                    break;
                }
            }
        }
        if (iEra >= pRules->GetLateEra() && (iFoundEra == -1 || iEra > iFoundEra))
        {
            String_006cc660 strTry;
            Buffer_006cc660 kTryBuffer(strTry);
            strTry.Set(strName);
            strTry.Append(g_szLate_00985134, 5);
            const int iId = g_kUnitNames_00500250.Find(strTry.m_pszData);
            if (iId != -1)
                iArt = iId;
        }
        if (iArt == -1)
        {
            const int iId = g_kUnitNames_00500250.Find(strName.m_pszData);
            if (iId != -1)
                iArt = iId;
        }
        pCivilization->Release();
    }
    if (iArt == -1 && bEra)
    {
        strName.Set(pUnitInfo->GetArtName());
        int iFoundEra = -1;
        for (int i = iEra; i >= 0; --i)
        {
            EraInfo_006cc660* pEra = pRules->GetEraInfo(i);
            if (pEra != 0)
            {
                const Releaser_006cc660<EraInfo_006cc660> kReleaser(pEra);
                String_006cc660 strEra;
                Buffer_006cc660 kEraBuffer(strEra);
                strEra.Set(pEra->GetType());
                strEra.TrimLeft();
                strEra.TrimRight();
                _strupr(strEra.m_pszData);
                String_006cc660 strTry;
                Buffer_006cc660 kTryBuffer(strTry);
                strTry.Set(strName);
                strTry.Append("_");
                strTry.Append(strEra);
                const int iId = g_kUnitNames_00500250.Find(strTry.m_pszData);
                if (iId != -1)
                {
                    iArt = iId;
                    iFoundEra = i;
                    break;
                }
            }
        }
        if (iEra >= pRules->GetLateEra() && (iFoundEra == -1 || iEra > iFoundEra))
        {
            String_006cc660 strTry;
            Buffer_006cc660 kTryBuffer(strTry);
            strTry.Set(strName);
            strTry.Append("_LATE");
            const int iId = g_kUnitNames_00500250.Find(strTry.m_pszData);
            if (iId != -1)
                iArt = iId;
        }
        if (iArt == -1)
        {
            const int iId = g_kUnitNames_00500250.Find(strName.m_pszData);
            if (iId != -1)
                iArt = iId;
        }
    }
    if (iArt == -1 && bCulture)
    {
        strName.Set(pUnitInfo->GetArtName());
        if (pPlayer->IsMinorCiv())
        {
            MinorCivInfo_006cc660* pMinorCiv = pRules->GetMinorCivInfo(pPlayer->GetMinorCiv());
            strName.Append(pMinorCiv->GetArtStyleSuffix());
            pMinorCiv->Release();
        }
        else
        {
            CivilizationInfo_006cc660* pCivilization = pRules->GetCivilizationInfo(pPlayer->GetCivilization());
            strName.Append(pCivilization->GetArtStyleSuffix());
            pCivilization->Release();
        }
        const int iId = g_kUnitNames_00500250.Find(strName.m_pszData);
        if (iId != -1)
            iArt = iId;
    }
    if (iArt == -1)
    {
        strName.Set(pUnitInfo->GetArtName());
        iArt = g_kUnitNames_00500250.Find(strName.m_pszData);
        if (iArt == -1)
            iArt = g_kUnitNames_00500250.Find("ART_DEF_UNIT_SPEARMAN");
    }
    pTeam->Release();
    pUnitInfo->Release();
    pPlayer->Release();
    if (pRules != 0)
        pRules->Release();
    return iArt;
}
