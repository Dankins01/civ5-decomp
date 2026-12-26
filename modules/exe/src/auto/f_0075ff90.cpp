// c5d-cflags: -/EHsc -/GL +/GS-
// Puts the saved games of one or two folders into a Lua list, either all of them or only the automatic ones.
// Gives back the number the next one would get.
#include <memory>
#include <string.h>

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_pushinteger(lua_State* L, int n);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
}

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086b2e0]
    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
class LuaTable_006de2b0 : public LuaObject
{
public:
    // src: GUESS (confidence: medium) [0x006dcf10]
    void SetField(const LuaObject& key, const char* value);
};
// One numbered field of a table.
// src: GUESS (confidence: medium)
class LuaField_0075ff90
{
public:
    // src: GUESS (confidence: medium)
    __forceinline LuaField_0075ff90(LuaTable_006de2b0& table, int key) : m_table(&table)
    {
        lua_State* L = table.m_L;
        if (L)
        {
            lua_checkstack(L, 1);
            lua_pushinteger(L, key);
            m_value.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    // src: GUESS (confidence: medium)
    __forceinline void operator=(const char* value) { m_table->SetField(m_value, value); }

    LuaTable_006de2b0* m_table;
    LuaObject m_value;
};

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004a4a70]
const wchar_t* GetSaveFileExtension();
// src: GUESS (confidence: low)
struct Target_004a7980;
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6980]
    Path_004b2050(const Path_004b2050& kPath);
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();

    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

    wchar_t m_wszPath[0x104];  // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Target_004a7980> m_pFirst;   // +0x208, src: GUESS (confidence: low)
    std::tr1::shared_ptr<Target_004a7980> m_pSecond;  // +0x210, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00493f80();
// src: GUESS (confidence: low)
struct Header_0075ff90
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FStringW
{
public:
    // src: GUESS (confidence: low)
    __forceinline FStringW() { m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c); }
    // src: GUESS (confidence: low)
    __forceinline ~FStringW()
    {
        Header_0075ff90* pBlock = (Header_0075ff90*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00493f80() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x00461540]
    void Copy(int iLength, const wchar_t* szText, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const wchar_t* szText) { SetAt(GetLength(), szText ? wcslen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x00460cd0]
    void Truncate(int iLength);
    // src: GUESS (confidence: low) [0x004605e0]
    void SetAt(int iAt, int iLength, const wchar_t* szText, int iUnknown);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* c_str() const { return m_pszData; }

    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Names_00477590
{
    // src: GUESS (confidence: low)
    __forceinline Names_00477590() : m_pFirst(0), m_pLast(0), m_pEnd(0) { Reserve(0); }
    // src: GUESS (confidence: low) [0x00465120]
    void Reserve(unsigned int uiNames);

    int m_iUnused;  // src: GUESS (confidence: low)
    FStringW* m_pFirst;  // src: GUESS (confidence: low)
    FStringW* m_pLast;  // src: GUESS (confidence: low)
    FStringW* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lines_00477590
{
    // src: GUESS (confidence: low)
    __forceinline Lines_00477590() : m_pFirst(0), m_pLast(0), m_pEnd(0), m_iLines(0) {}

    int m_iUnused;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
    int m_iLines;  // src: GUESS (confidence: low)
};
// Looks for files in a folder; the full path is made when one asks for it.
// src: GUESS (confidence: low)
class Console_00477590
{
public:
    // src: GUESS (confidence: low)
    __forceinline Console_00477590() : m_i2c(0) {}
    // src: GUESS (confidence: low) [0x00477590]
    ~Console_00477590();
    // src: GUESS (confidence: low) [0x0047ea50]
    void Search(const wchar_t* szFolder, const wchar_t* szPattern, int iFlags);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_kNames.m_pLast - m_kNames.m_pFirst; }
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* GetPath(unsigned int ui)
    {
        if (ui != m_uiCurrent)
        {
            m_strPath.Truncate(m_strFolder.GetLength());
            const FStringW& strName = m_kNames.m_pFirst[ui];
            m_strPath.SetAt(m_strPath.GetLength(), strName.GetLength(), strName.c_str(), 0);
            m_uiCurrent = ui;
        }
        return m_strPath.c_str();
    }

    Lines_00477590 m_kLines;  // src: GUESS (confidence: low)
    FStringW m_strFolder;           // +0x14, src: GUESS (confidence: low)
    FStringW m_strPath;             // +0x18, src: GUESS (confidence: low)
    Names_00477590 m_kNames;        // +0x1c, src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;       // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline Folders_004964f0& GetFolders() { return m_kFolders; }

    int m_ai000[12];  // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;  // +0x030, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// A string that starts out in a buffer of its own.
template <int N>
// src: GUESS (confidence: medium)
class FStringFixedBufferW
{
public:
    // src: GUESS (confidence: medium) [0x0075c280]
    FStringFixedBufferW(FStringW& kString);

    int m_ai00[3];
    wchar_t m_aBuffer[N];  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x0075ff90]
int CollectSaves_0075ff90(int& iNext, LuaTable_006de2b0& kTable, int iFolder, int iSecondFolder, bool bAutomatic)
{
    Console_00477590 kSearch;
    FStringW strPattern;
    FStringFixedBufferW<32> kBuffer(strPattern);
    if (bAutomatic)
        strPattern.Copy(10, L"*AutoSave*", 0);
    else
        strPattern.Copy(1, L"*", 0);
    strPattern += GetSaveFileExtension();
    kSearch.Search(g_pEngineOwner_0076c1c0->GetFolders().GetFolder(iFolder), strPattern.c_str(), 2);
    for (unsigned int ui = 0; ui < kSearch.GetSize(); ++ui)
    {
        Path_004b2050 kFile(kSearch.GetPath(ui));
        LuaField_0075ff90(kTable, iNext++) = kFile.GetUtf8Path();
    }
    if (iSecondFolder != -1)
    {
        kSearch.Search(g_pEngineOwner_0076c1c0->GetFolders().GetFolder(iSecondFolder), strPattern.c_str(), 2);
        for (unsigned int ui = 0; ui < kSearch.GetSize(); ++ui)
        {
            Path_004b2050 kFile(kSearch.GetPath(ui));
            LuaField_0075ff90(kTable, iNext++) = kFile.GetUtf8Path();
        }
    }
    return iNext;
}
