// c5d-cflags: -/EHsc -/GL +/GS-
// Puts the ids of the active expansions into a game's settings, one after the other, as the ones it hosts and,
// if asked, as the ones it takes to join.
#include <list>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_007da7e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_007da7e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline String_007da7e0(int iLength, const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_007da7e0() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* szBuffer)
    {
        Release();
        m_pszData = szBuffer;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_007da7e0& kOther) { Insert(GetLength(), kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
class Buffer_007da7e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Buffer_007da7e0(String_007da7e0& kString)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iCapacity = sizeof(m_acData);
        m_iLength = 0;
        m_acData[0] = 0;
        kString.Attach(m_acData);
    }
    int m_iCapacity;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
    char m_acData[0x40];
};
// src: GUESS (confidence: low)
struct Id_007da7e0
{
    unsigned int m_auiParts[4];
};
typedef std::list<Id_007da7e0> Ids_007da7e0;
// src: GUESS (confidence: low) [0x0047db30]
void IdToString_007da7e0(const Id_007da7e0& kId, String_007da7e0& kText, int iFormat);
// src: GUESS (confidence: low)
class Packages_007da7e0
{
public:
    // src: GUESS (confidence: low) [0x007aec60]
    Ids_007da7e0* GetActiveIds();
};
// src: GUESS (confidence: low)
struct Engine_007da7e0
{
    char m_ac000[0xabc];
    Packages_007da7e0 m_kPackages;   // +0xabc
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007da7e0* g_pkEngine_007da7e0;
// src: GUESS (confidence: low)
class Settings_007da7e0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V1a();
    virtual void V1b();
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2a();
    virtual void V2b();
    virtual void V2c();
    virtual void V2d();
    // src: GUESS (confidence: low)
    virtual void Set(const String_007da7e0& kKey, const String_007da7e0& kValue);
};

// src: GUESS (confidence: low) [0x007da7e0]
void WriteExpansions_007da7e0(Settings_007da7e0* pSettings, bool bRequired)
{
    String_007da7e0 kIds;
    Ids_007da7e0* pIds = g_pkEngine_007da7e0->m_kPackages.GetActiveIds();
    for (Ids_007da7e0::const_iterator it = pIds->begin(); it != pIds->end(); ++it)
    {
        String_007da7e0 kText;
        Buffer_007da7e0 kBuffer(kText);
        IdToString_007da7e0(*it, kText, 1);
        kIds += kText;
    }
    pSettings->Set(String_007da7e0(10, "dlc_hosted"), kIds);
    if (bRequired)
        pSettings->Set(String_007da7e0(12, "dlc_required"), kIds);
}
