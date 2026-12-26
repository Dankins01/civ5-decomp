// c5d-cflags: -/EHsc -/GL +/GS-
// Writes the log of the sounds to a file, a line for each sound.
#include <string.h>
#include "FStringW.h"
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_007915e0();
// src: GUESS (confidence: low)
struct Header_007915e0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_007915e0
{
    // src: GUESS (confidence: low)
    __forceinline String_007915e0() { m_pszData = (char*)((Header_007915e0*)GetInitData_007915e0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_007915e0* pkHeader = (Header_007915e0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_007915e0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_007915e0*)GetInitData_007915e0() + 1);
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Free();
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_007915e0
{
    // src: GUESS (confidence: low) [0x00466be0]
    explicit Buffer_007915e0(String_007915e0& kString);
    int m_ai00[0x83];
};
// The program holds two copies of these.
// src: EXE [0x009a561c]
extern const char g_szCount_009a561c[];
// src: EXE [0x009a5624]
extern const char g_szSound_009a5624[];
// src: EXE [0x009a562c]
extern const char g_szTime_009a562c[];
// src: EXE [0x009a5634]
extern const char g_szFiltered_009a5634[];
// Gives the string's block back at the end, in place or through the string's own function.
// src: GUESS (confidence: low)
class TextGuard_007915e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit TextGuard_007915e0(String_007915e0& kText) : m_kText(kText), m_bInPlace(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~TextGuard_007915e0()
    {
        if (m_bInPlace)
            m_kText.Release();
        else
            m_kText.Free();
    }
    String_007915e0& m_kText;  // src: GUESS (confidence: low)
    bool m_bInPlace;  // src: GUESS (confidence: low)
};
// src: LIB (Lua 5.1)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB (Lua 5.1)
extern "C" int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB (Lua 5.1)
extern "C" void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB (Lua 5.1)
class LuaValue_007915e0;
class LuaField_007915e0;
// A value kept in the Lua registry.
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086ac60]
    LuaObject();
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject(const LuaValue_007915e0& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);
    // src: GUESS (confidence: low) [0x0086b040]
    bool IsTable() const;
    // src: GUESS (confidence: low) [0x0086b430]
    LuaObject GetField(const LuaObject& kKey) const;
    // src: GUESS (confidence: low) [0x0086b680]
    LuaObject ToText() const;
    // src: GUESS (confidence: low) [0x0086b360]
    const char* ToString() const;
    // src: GUESS (confidence: low) [0x0077e490]
    LuaField_007915e0 MakeField(const char* szName);
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};
// A value as the calls hand it out.
// src: GUESS (confidence: low)
class LuaValue_007915e0
{
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaValue_007915e0(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaValue_007915e0();
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};
// One field of a table.
// src: GUESS (confidence: low)
class LuaField_007915e0
{
public:
    // src: GUESS (confidence: low) [0x006dd220]
    LuaField_007915e0(LuaObject* pkTable, unsigned int uiKey);
    // src: GUESS (confidence: low) [0x006dd370]
    unsigned int ToUnsigned() const;
    // src: GUESS (confidence: low)
    __forceinline LuaValue_007915e0 GetValue() const { return m_pkTable->GetField(m_kKey); }
    LuaObject* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject m_kKey;  // src: GUESS (confidence: low)
};
// A field that is looked up by its name.
// src: GUESS (confidence: low)
class NamedField_007915e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline NamedField_007915e0(LuaObject& kTable, const char* szKey) : m_pkTable(&kTable)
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
    // src: GUESS (confidence: low)
    __forceinline LuaValue_007915e0 GetValue() const { return m_pkTable->GetField(m_kKey); }
    // src: GUESS (confidence: low)
    __forceinline LuaObject GetText() const { return m_pkTable->GetField(m_kKey).ToText(); }
    LuaObject* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject m_kKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline LuaField_007915e0 GetField_007915e0(LuaObject& kTable,
                                                  unsigned int uiKey) { return LuaField_007915e0(&kTable, uiKey); }
// src: GUESS (confidence: low)
class File_0046cc20
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    File_0046cc20(const wchar_t* szName, int iMode, int i2, int i3);
    virtual void V00();
    int m_ai04[0x8c];
};
// src: GUESS (confidence: low)
class ReadFile_007915e0 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low)
    __forceinline ReadFile_007915e0() : File_0046cc20(0, 1, 0, 0)
    {
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }
    virtual void V00();
    int m_i234;  // src: GUESS (confidence: low)
    int m_i238;  // src: GUESS (confidence: low)
    int m_i23c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Name_007915e0
{
    // src: GUESS (confidence: low)
    __forceinline Name_007915e0() { m_pszData = (char*)((Header_007915e0*)GetInitData_007915e0() + 1); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PathName_007915e0
{
    // src: GUESS (confidence: low)
    __forceinline PathName_007915e0() { m_pszData = (wchar_t*)((char*)FStringW::GetInitData() + 0x0c); }
    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NamedFile_0046aa20
{
public:
    // src: GUESS (confidence: low) [0x004834c0]
    int Open(const char* szName, int iMode, unsigned int uiFlags, int iShare);
    // src: GUESS (confidence: low) [0x00483b00]
    int Write(const String_007915e0& kText);
    // src: GUESS (confidence: low) [0x00467960]
    void Close();
};
// src: GUESS (confidence: low)
class LogFile_007915e0 : public ReadFile_007915e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline LogFile_007915e0()
    {
        m_iUseCache = 0;
        m_i244 = 0;
        m_i250 = 0;
        m_i254 = 0;
    }
    // src: GUESS (confidence: low) [0x004678b0]
    ~LogFile_007915e0();
    // src: GUESS (confidence: low)
    __forceinline NamedFile_0046aa20& GetFile() { return *reinterpret_cast<NamedFile_0046aa20*>(this); }
    virtual void V00();
    int m_iUseCache;  // src: GUESS (confidence: low)
    int m_i244;  // src: GUESS (confidence: low)
    Name_007915e0 m_kName;  // src: GUESS (confidence: low)
    PathName_007915e0 m_kPath;  // src: GUESS (confidence: low)
    int m_i250;  // src: GUESS (confidence: low)
    int m_i254;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Log_00792630
{
public:
    // src: GUESS (confidence: low) [0x007915e0]
    bool Save(const char* szFile);
private:
    int m_ai00[8];
    LuaObject m_kLog;  // src: GUESS (confidence: low)
    LuaObject m_kSounds;  // src: GUESS (confidence: low)
};

bool Log_00792630::Save(const char* szFile)
{
    if (!m_kLog.IsTable() || !m_kSounds.IsTable())
        return false;
    String_007915e0 kText;
    TextGuard_007915e0 kGuard(kText);
    Buffer_007915e0 kBuffer(kText);
    LogFile_007915e0 kFile;
    if (kFile.GetFile().Open(szFile, 2, 0, 0) == 0)
    {
        const unsigned int uiSounds = m_kSounds.MakeField(g_szCount_009a561c).ToUnsigned();
        for (unsigned int i = 1; i <= uiSounds; ++i)
        {
            LuaObject kSound = GetField_007915e0(m_kSounds, i).GetValue();
            LuaObject kName = NamedField_007915e0(kSound, g_szSound_009a5624).GetText();
            LuaObject kTime = NamedField_007915e0(kSound, g_szTime_009a562c).GetText();
            LuaObject kFiltered = NamedField_007915e0(kSound, g_szFiltered_009a5634).GetText();
            kText.Format("Sound: %s Time: %s Filtered: %s\n", kName.ToString(), kTime.ToString(), kFiltered.ToString());
            kFile.GetFile().Write(kText);
        }
        kFile.GetFile().Close();
        kGuard.m_bInPlace = true;
        return true;
    }
    return false;
}
