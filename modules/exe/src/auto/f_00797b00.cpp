// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Starts a saved game's header off with this game's own version, name and place among the games.
#include <string.h>
#include <vector>
#include "FStringA.h"

// What the game's libraries hand out: whoever takes it over empties it.
// src: GUESS (confidence: low)
template <class T>
class Lent_00797b00
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_00797b00()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }

    T* m_pk;
};
// src: GUESS (confidence: low)
template <class T>
class Handle_00797b00
{
public:
    // src: GUESS (confidence: low)
    __forceinline Handle_00797b00(const Lent_00797b00<T>& k) : m_pk(const_cast<Lent_00797b00<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_00797b00()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;
};
// src: GUESS (confidence: low)
class String_00797b00 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00797b00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText ? (int)strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
struct Id_00797b00
{
    unsigned int m_aui[4];
};
// src: GUESS (confidence: low) [0x009a6e0c]
const Id_00797b00 g_kSaveId_00797b00 = {{0x0d41152c, 0x498f948e, 0x9d69df8c, 0x958ac904}};
// src: GUESS (confidence: low)
class Application_00797b00
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall AddRef();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual Id_00797b00 __stdcall GetId();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetVersion();
};
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_00797b00<Application_00797b00> GetApplication_00797b00();
// src: GUESS (confidence: low)
struct List_00797b00
{
    // src: GUESS (confidence: low)
    __forceinline List_00797b00() : m_pvFirst(0), m_pvLast(0), m_pvEnd(0) {}

    int m_iAllocator;
    void* m_pvFirst;
    void* m_pvLast;
    void* m_pvEnd;
};
// src: GUESS (confidence: low)
class SaveHeader_00797b00
{
public:
    // src: GUESS (confidence: low) [0x00797b00]
    SaveHeader_00797b00();

    int m_iVersion;
    unsigned int m_uiTurn;
    int m_i08;
    String_00797b00 m_str0c;
    String_00797b00 m_str10;
    String_00797b00 m_str14;
    String_00797b00 m_str18;
    String_00797b00 m_str1c;
    String_00797b00 m_str20;
    String_00797b00 m_str24;
    String_00797b00 m_str28;
    String_00797b00 m_str2c;
    String_00797b00 m_str30;
    String_00797b00 m_str34;
    String_00797b00 m_str38;
    Id_00797b00 m_kGame;            // +0x3c
    String_00797b00 m_strVersion;   // +0x4c
    Id_00797b00 m_kSave;            // +0x50
    int m_i60;
    List_00797b00 m_kPackages;      // +0x64
    List_00797b00 m_kMods;          // +0x74
};

SaveHeader_00797b00::SaveHeader_00797b00() : m_iVersion(8), m_uiTurn(0), m_i08(0)
{
    const Handle_00797b00<Application_00797b00> kApplication(GetApplication_00797b00());
    m_kGame = kApplication->GetId();
    m_strVersion.Set(kApplication->GetVersion());
    m_kSave = g_kSaveId_00797b00;
    m_i60 = 0;
}
