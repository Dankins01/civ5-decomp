// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// Fills the scripts' table of the units' art: the ordinary units, those of one civilisation only, and the models they
// are made of.
#include <string.h>

// src: LIB
struct lua_State;
extern "C"
{
// src: LIB
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);
// src: LIB
void __cdecl lua_getfield(lua_State* L, int idx, const char* k);
// src: LIB
void __cdecl lua_setfield(lua_State* L, int idx, const char* k);
// src: LIB
void __cdecl lua_rawseti(lua_State* L, int idx, int n);
// src: LIB
void __cdecl lua_pushstring(lua_State* L, const char* s);
// src: LIB
void __cdecl lua_pushinteger(lua_State* L, int n);
// src: LIB
void __cdecl lua_pushnumber(lua_State* L, double n);
}

// "ArtInfo"
// src: GUESS (confidence: low) [0x00986524]
extern const char g_szArtInfo_00986524[];
// "U_"
// src: GUESS (confidence: low) [0x0098652c]
extern const char g_szU_0098652c[];
// "Type"
// src: GUESS (confidence: low) [0x00986530]
extern const char g_szType_00986530[];
// "MemberCount"
// src: GUESS (confidence: low) [0x00986538]
extern const char g_szMemberCount_00986538[];
// "TypeID"
// src: GUESS (confidence: low) [0x00986544]
extern const char g_szTypeID_00986544[];
// "Units"
// src: GUESS (confidence: low) [0x0098654c]
extern const char g_szUnits_0098654c[];
// "U_"
// src: GUESS (confidence: low) [0x00986554]
extern const char g_szU_00986554[];
// "Type"
// src: GUESS (confidence: low) [0x00986558]
extern const char g_szType_00986558[];
// "MemberCount"
// src: GUESS (confidence: low) [0x00986560]
extern const char g_szMemberCount_00986560[];
// "TypeID"
// src: GUESS (confidence: low) [0x0098656c]
extern const char g_szTypeID_0098656c[];
// "Type"
// src: GUESS (confidence: low) [0x00986580]
extern const char g_szType_00986580[];
// "Scale"
// src: GUESS (confidence: low) [0x00986588]
extern const char g_szScale_00986588[];

// src: GUESS (confidence: low)
struct UnitArt_006e2040
{
    // src: GUESS (confidence: low) [0x00846420]
    const char* GetName();
    // src: GUESS (confidence: low) [0x007bb070]
    unsigned int GetMembers() const;

    int m_ai00[76];
};
// src: GUESS (confidence: low)
struct UnitList_006e2040
{
    UnitArt_006e2040* m_pkUnits;
    unsigned int m_uiUnits;      // +0x04
};
// src: GUESS (confidence: low)
struct  MemberArt_006e2040
{
    char m_acName[0x80];
    char m_acModel[0xc0];        // +0x080
    float m_fScale;              // +0x140
    char m_ac144[0x3fc];
};
// src: GUESS (confidence: low)
struct MemberList_006e2040
{
    MemberArt_006e2040* m_pkMembers;
    unsigned int m_uiMembers;    // +0x04
};
// src: GUESS (confidence: low)
class ArtFiles_006e2040
{
public:
    // src: GUESS (confidence: low) [0x004fcd00]
    UnitList_006e2040* GetUnits(int iFile) const;
    // src: GUESS (confidence: low) [0x004fcd20]
    MemberList_006e2040* GetMembers(int iFile) const;
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetFiles() const { return m_uiFiles; }

    int m_i00;
    unsigned int m_uiFiles;      // +0x04
};
// src: GUESS (confidence: low) [0x00b883d0]
extern ArtFiles_006e2040 g_kArtFiles_006e2040;
// src: GUESS (confidence: low)
class Names_006e2040
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName);
};
// src: GUESS (confidence: low) [0x00a3443c]
extern Names_006e2040 g_kUnitNames_006e2040;

// src: GUESS (confidence: low) [0x00006e2040]
int GetArtInfo_006e2040(lua_State* L)
{
    const unsigned int uiFiles = g_kArtFiles_006e2040.GetFiles();
    lua_getfield(L, -10002, g_szArtInfo_00986524);

    lua_createtable(L, 0, 0);
    int iNext = 0;
    for (unsigned int i = 0; i < uiFiles; ++i)
    {
        const UnitList_006e2040* pkList = g_kArtFiles_006e2040.GetUnits(i);
        for (unsigned int j = 0; j < pkList->m_uiUnits; ++j)
        {
            UnitArt_006e2040& kUnit = pkList->m_pkUnits[j];
            const char* szName = kUnit.GetName();
            const unsigned int uiMembers = kUnit.GetMembers();
            if (strstr(szName, g_szU_0098652c) == NULL)
            {
                lua_createtable(L, 0, 0);
                lua_pushstring(L, szName + 13);
                lua_setfield(L, -2, g_szType_00986530);
                lua_pushinteger(L, uiMembers);
                lua_setfield(L, -2, g_szMemberCount_00986538);
                lua_pushinteger(L, g_kUnitNames_006e2040.Find(szName));
                lua_setfield(L, -2, g_szTypeID_00986544);
                lua_rawseti(L, -2, iNext);
                ++iNext;
            }
        }
    }
    lua_setfield(L, -2, g_szUnits_0098654c);

    lua_createtable(L, 0, 0);
    iNext = 0;
    for (unsigned int i = 0; i < uiFiles; ++i)
    {
        const UnitList_006e2040* pkList = g_kArtFiles_006e2040.GetUnits(i);
        for (unsigned int j = 0; j < pkList->m_uiUnits; ++j)
        {
            UnitArt_006e2040& kUnit = pkList->m_pkUnits[j];
            const char* szName = kUnit.GetName();
            const unsigned int uiMembers = kUnit.GetMembers();
            if (strstr(szName, g_szU_00986554) != NULL)
            {
                lua_createtable(L, 0, 0);
                lua_pushstring(L, szName + 15);
                lua_setfield(L, -2, g_szType_00986558);
                lua_pushinteger(L, uiMembers);
                lua_setfield(L, -2, g_szMemberCount_00986560);
                lua_pushinteger(L, g_kUnitNames_006e2040.Find(szName));
                lua_setfield(L, -2, g_szTypeID_0098656c);
                lua_rawseti(L, -2, iNext);
                ++iNext;
            }
        }
    }
    lua_setfield(L, -2, "UniqueUnits");

    lua_createtable(L, 0, 0);
    for (unsigned int i = 0; i < uiFiles; ++i)
    {
        const MemberList_006e2040* pkList = g_kArtFiles_006e2040.GetMembers(i);
        for (unsigned int j = 0; j < pkList->m_uiMembers; ++j)
        {
            const MemberArt_006e2040& kMember = pkList->m_pkMembers[j];
            const float fScale = kMember.m_fScale;
            lua_createtable(L, 0, 0);
            lua_pushstring(L, kMember.m_acName);
            lua_setfield(L, -2, g_szType_00986580);
            lua_pushnumber(L, fScale);
            lua_setfield(L, -2, g_szScale_00986588);
            lua_pushstring(L, kMember.m_acModel);
            lua_setfield(L, -2, "ModelFilename");
            lua_setfield(L, -2, kMember.m_acName);
        }
    }
    lua_setfield(L, -2, "UnitMembers");
    return 0;
}
