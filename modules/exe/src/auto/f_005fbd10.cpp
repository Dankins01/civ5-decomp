// c5d-cflags: -/EHsc -/GL +/GS-
// The style of the cities in an era: from the database, from the era's own name, from an earlier era or by its number.
#include <string.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005fbd10();
// src: GUESS (confidence: low)
class String_005fbd10
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_005fbd10() { m_pszData = (char*)GetInitData_005fbd10() + 0x0c; }
    // Lets go of the text, in place; Release does the same by a call.
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_005fbd10() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_005fbd10() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045f300]
    void TrimLeft();
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low) [0x0045f240]
    void TrimRight();
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_005fbd10& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_005fbd10& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};

// Text of up to 256 characters that needs no memory of its own.
// src: GUESS (confidence: low)
struct Buffer_005fbd10
{
    // src: GUESS (confidence: low) [0x00423ec0]
    Buffer_005fbd10(String_005fbd10& strText);

    char m_ac[0x10c];
};
// src: GUESS (confidence: low)
template <class T> struct Ref_005fbd10
{
    // src: GUESS (confidence: low)
    __forceinline explicit Ref_005fbd10(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_005fbd10()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }
    // src: GUESS (confidence: low)
    __forceinline void Drop()
    {
        m_p->Release();
        m_p = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsSet() const { return m_p != 0; }

    T* m_p;
};
// src: GUESS (confidence: low)
template <class T> struct Given_005fbd10
{
    // src: GUESS (confidence: low)
    __forceinline ~Given_005fbd10()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }

    T* m_p;
};
// src: GUESS (confidence: low)
class Era_005fbd10
{
public:
    virtual void __stdcall Unused0();
    virtual void __stdcall Release();
    virtual const char* __stdcall GetType();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    virtual const char* __stdcall GetStyle();
};
// src: GUESS (confidence: low)
class Game_005fbd10
{
public:
    virtual void __stdcall Unused0();
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    virtual Era_005fbd10* __stdcall GetEra(int iEra);
};
// src: GUESS (confidence: low)
struct Holder_005fbd10
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_005fbd10(Game_005fbd10* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_005fbd10() { m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_005fbd10* operator->() const { return m_p; }

    Game_005fbd10* m_p;
};
// src: GUESS (confidence: low) [0x006c7ea0]
Given_005fbd10<Game_005fbd10> CreateGame_005fbd10();
// src: GUESS (confidence: low)
struct Engine_005fbd10
{
    // src: GUESS (confidence: low)
    __forceinline Database::Connection& GetDatabase() { return m_kDatabase; }

    char m_ac000[0x944];
    Database::Connection m_kDatabase;  // +0x944
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_005fbd10* g_pkEngine_005fbd10;
// src: GUESS (confidence: low) [0x005fa4d0]
int FindStyle_005fbd10(const char* szStyle);

// src: GUESS (confidence: low) [0x005fbd10]
int GetCityStyle_005fbd10(int iEra)
{
    Holder_005fbd10 kGame(CreateGame_005fbd10().Take());
    Ref_005fbd10<Era_005fbd10> kEra(kGame->GetEra(iEra));
    if (kEra.IsSet())
    {
        Database::Results kResults(0);
        if (g_pkEngine_005fbd10->GetDatabase().Execute(kResults, "Select CityArtType from Eras where Type = ? LIMIT 1", -1))
        {
            kResults.Bind(1, kEra->GetType(), -1, false);
            if (kResults.Step())
            {
                int iStyle = FindStyle_005fbd10(kResults.GetText(0));
                if (iStyle != -1)
                    return iStyle;
            }
        }
        String_005fbd10 strStyle;
        Buffer_005fbd10 kBuffer(strStyle);
        strStyle = kEra->GetStyle();
        strStyle.TrimLeft();
        strStyle.TrimRight();
        int iStyle = FindStyle_005fbd10(strStyle.m_pszData);
        if (iStyle != -1)
        {
            strStyle.Release();
            return iStyle;
        }
        for (int i = iEra - 1; i >= 0; --i)
        {
            Ref_005fbd10<Era_005fbd10> kEarlier(kGame->GetEra(i));
            if (kEarlier.IsSet())
            {
                strStyle = kEarlier->GetStyle();
                strStyle.TrimLeft();
                strStyle.TrimRight();
                iStyle = FindStyle_005fbd10(strStyle.m_pszData);
                if (iStyle != -1)
                {
                    kEarlier.Drop();
                    strStyle.Free();
                    return iStyle;
                }
            }
        }
        strStyle.Free();
    }
    int iStyle = 0;
    if (iEra == 3)
        iStyle = 1;
    else if (iEra == 4)
        iStyle = 2;
    else if (iEra >= 5)
        iStyle = 3;
    return iStyle;
}
