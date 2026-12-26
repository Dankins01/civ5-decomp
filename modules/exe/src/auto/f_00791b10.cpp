// c5d-cflags: -/EHsc -/GL +/GS-
// Adds a sound that was triggered to the audio log: its name, whether it was filtered or denied, when, who for and how loud.
#include <string.h>
#include "FStringA.h"

// src: EXE [0x009a56f4]
extern const char g_szCount_009a56f4[];
// src: EXE [0x009a567c]
extern const char g_szUnknown_009a567c[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_00791b10 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00791b10() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00791b10()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline String_00791b10(const String_00791b10& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(kOther.GetLength(), kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText != 0 ? strlen(szText) : 0, szText, 0); }
};
// src: GUESS (confidence: low)
struct Room_00791b10
{
    // src: GUESS (confidence: low) [0x0045da80]
    Room_00791b10(String_00791b10& strOwner);
    int m_aiHeader[3];  // src: GUESS (confidence: low)
    char m_acData[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SmallRoom_00791b10
{
    // src: GUESS (confidence: low) [0x0045d690]
    SmallRoom_00791b10(String_00791b10& strOwner);
    int m_aiHeader[3];  // src: GUESS (confidence: low)
    char m_acData[0x40];  // src: GUESS (confidence: low)
};
// src: LIB (Lua 5.1)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB (Lua 5.1)
extern "C" int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB (Lua 5.1)
extern "C" void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB (Lua 5.1)

// A value kept in the Lua registry.
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086ac60]
    LuaObject();
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int idx);
    // src: GUESS (confidence: low) [0x0086b430]
    LuaObject GetField(const LuaObject& kKey) const;
    // src: GUESS (confidence: low) [0x006dc0f0]
    unsigned int ToUnsigned_006dc0f0();
    // src: GUESS (confidence: low) [0x006dcf10]
    void SetString_006dcf10(const LuaObject& kKey, const char* szValue);
    // src: GUESS (confidence: low) [0x006dcfd0]
    void SetBool_006dcfd0(const LuaObject& kKey, bool bValue);
    // src: GUESS (confidence: low) [0x006dd090]
    void SetUnsigned_006dd090(const LuaObject& kKey, unsigned int uiValue);
    // src: GUESS (confidence: low) [0x006759c0]
    void SetNumber_006759c0(const LuaObject& kKey, float fValue);
    // src: GUESS (confidence: low) [0x006e0b90]
    void SetTable_00791b10(const LuaObject& kKey, LuaObject kValue);

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086b730]
LuaObject CreateTable_0086b730(lua_State* L, int iArray, int iRecords);
// One field of a table.
// src: GUESS (confidence: low)
class LuaField_00791b10
{
public:
    // src: GUESS (confidence: low)
    __forceinline LuaField_00791b10(LuaObject& kTable, const char* szKey) : m_pTable(&kTable)
    {
        lua_State* L = kTable.m_L;
        if (L != 0)
        {
            lua_checkstack(L, 1);
            lua_pushstring(L, szKey);
            m_kKey.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    // Is at 0x006dd220. src: GUESS (confidence: low)
    LuaField_00791b10(LuaObject* pTable, unsigned int uiKey);
    // src: GUESS (confidence: low) [0x00791aa0]
    LuaField_00791b10& operator=(String_00791b10 strValue);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szValue) { m_pTable->SetString_006dcf10(m_kKey, szValue); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(bool bValue) { m_pTable->SetBool_006dcfd0(m_kKey, bValue); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(unsigned int uiValue) { m_pTable->SetUnsigned_006dd090(m_kKey, uiValue); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(float fValue) { m_pTable->SetNumber_006759c0(m_kKey, fValue); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(LuaObject kValue) { m_pTable->SetTable_00791b10(m_kKey, kValue); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int ToUnsigned() const { return m_pTable->GetField(m_kKey).ToUnsigned_006dc0f0(); }

    LuaObject* m_pTable;  // src: GUESS (confidence: low)
    LuaObject m_kKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0086cd20
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iDevice;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class AudioGame_008420c0
{
public:
    // src: GUESS (confidence: low) [0x00841aa0]
    unsigned int GetSoundId(int iKind, unsigned int uiSound, int iUnknown);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern AudioGame_008420c0* g_pkDevice_00665d50;
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x0086cd80]
    Entry_0086cd20* GetB(unsigned int uiSound);
    // src: GUESS (confidence: low) [0x0086cd20]
    Entry_0086cd20* GetA(unsigned int uiSound);
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iDevice, bool bUnknown);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: EXE [0x009a56a8]
extern const char g_szUnit_009a56a8[];
// src: EXE [0x009a56b0]
extern const char g_szUnitMember_009a56b0[];
// src: EXE [0x009a56c4]
extern const char g_szNone_009a56c4[];
// src: EXE [0x009a56ec]
extern const char g_szCount_009a56ec[];
// src: GUESS (confidence: low)
__forceinline void PutUnsigned_00791b10(LuaObject& kTable, const char* szKey, unsigned int value)
{
    LuaField_00791b10(kTable, szKey) = value;
}
// src: GUESS (confidence: low)
__forceinline void PutNumber_00791b10(LuaObject& kTable, const char* szKey, float value)
{
    LuaField_00791b10(kTable, szKey) = value;
}
// src: GUESS (confidence: low)
__forceinline void PutBool_00791b10(LuaObject& kTable, const char* szKey, bool value)
{
    LuaField_00791b10(kTable, szKey) = value;
}
// src: GUESS (confidence: low)
__forceinline void PutString_00791b10(LuaObject& kTable, const char* szKey, const char* value)
{
    LuaField_00791b10(kTable, szKey) = value;
}
// src: GUESS (confidence: low)
__forceinline void PutText_00791b10(LuaObject& kTable, const char* szKey, const String_00791b10& value)
{
    LuaField_00791b10(kTable, szKey) = value;
}
// src: GUESS (confidence: low)
__forceinline LuaField_00791b10 GetField_00791b10(LuaObject& kTable,
                                                  unsigned int uiKey) { return LuaField_00791b10(&kTable, uiKey); }
// src: GUESS (confidence: low)
__forceinline LuaObject Copy_00791b10(const LuaObject& kValue) { return kValue; }
// src: GUESS (confidence: low)
struct Sound_00791b10
{
    unsigned int m_uiSound;  // src: GUESS (confidence: low)
    float m_fVolume;  // src: GUESS (confidence: low)
    float m_fPan;  // src: GUESS (confidence: low)
    int m_ai0c[4];  // src: GUESS (confidence: low)
    unsigned int m_uiUnit;  // src: GUESS (confidence: low)
    unsigned int m_uiUnitMember;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Log_00792630
{
public:
    // src: GUESS (confidence: low) [0x00791b10]
    void AddSound(const Sound_00791b10* pSound, int iKind, bool bFiltered, bool bDenied);
private:
    // src: GUESS (confidence: low) [0x00790a20]
    void GetTime(String_00791b10& strTime);

    int m_ai00[8];  // src: GUESS (confidence: low)
    LuaObject m_kLog;  // src: GUESS (confidence: low)
    LuaObject m_kSounds;  // src: GUESS (confidence: low)
};
void Log_00792630::AddSound(const Sound_00791b10* pSound, int iKind, bool bFiltered, bool bDenied)
{
    unsigned int uiSound = pSound->m_uiSound;
    uiSound = g_pkDevice_00665d50->GetSoundId(iKind, uiSound, 0);
    const Entry_0086cd20* pEntry = 0;
    if (iKind == 4)
        pEntry = g_pkEngine_00665d50->GetB(uiSound);
    else if (iKind == 3)
        pEntry = g_pkEngine_00665d50->GetA(uiSound);
    String_00791b10 strName;
    Room_00791b10 kNameRoom(strName);
    strName.Assign(7, g_szUnknown_009a567c, 0);
    if (pEntry != 0)
    {
        const int iDevice = pEntry->m_iDevice;
        strName.Set(g_pkEngine_00665d50->GetDeviceName(iDevice, false));
    }
    String_00791b10 strTime;
    SmallRoom_00791b10 kTimeRoom(strTime);
    GetTime(strTime);
    LuaObject kSound = CreateTable_0086b730(m_kLog.m_L, 0, 8);
    PutText_00791b10(kSound, "Sound", strName);
    PutBool_00791b10(kSound, "Filtered", bFiltered);
    PutBool_00791b10(kSound, "Denied", bDenied);
    PutText_00791b10(kSound, "Time", strTime);
    const unsigned int uiUnit = pSound->m_uiUnit;
    if (uiUnit != -1)
    {
        PutUnsigned_00791b10(kSound, g_szUnit_009a56a8, uiUnit);
        PutUnsigned_00791b10(kSound, g_szUnitMember_009a56b0, pSound->m_uiUnitMember);
    }
    else
    {
        PutString_00791b10(kSound, "Unit", g_szNone_009a56c4);
        PutString_00791b10(kSound, "UnitMember", "none");
    }
    PutNumber_00791b10(kSound, "Volume", pSound->m_fVolume);
    PutNumber_00791b10(kSound, "Pan", pSound->m_fPan);
    unsigned int uiCount = LuaField_00791b10(m_kSounds, g_szCount_009a56ec).ToUnsigned();
    ++uiCount;
    LuaField_00791b10(m_kSounds, g_szCount_009a56f4) = uiCount;
    GetField_00791b10(m_kSounds, uiCount) = Copy_00791b10(kSound);
}
