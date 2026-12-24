// c5d-cflags: -/GL -/EHsc +/GS-
#include <string.h>
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_006e30f0();
// src: GUESS (confidence: low)
class FStringA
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
    // src: GUESS (confidence: low) [0x004218f0]
    FStringA(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~FStringA()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_006e30f0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_006e30f0() + 0x0c;
    }

    char* m_pszData;  // src: GUESS (confidence: low)
};
struct CountedString_00621550;
// src: GUESS (confidence: low)
struct Guid_00621550
{
    unsigned int m_data1;  // src: GUESS (confidence: low)
    unsigned short m_data2;  // src: GUESS (confidence: low)
    unsigned short m_data3;  // src: GUESS (confidence: low)
    unsigned char m_data4[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x00621550]
bool ParseGuid_00621550(const CountedString_00621550& s, Guid_00621550& out, unsigned int* pPos);
// src: GUESS (confidence: low) [0x004af290]
void Format_007747f0(char* szBuffer, const char* szFormat, ...);

// Gives a script the name of the text that describes a package.
// src: GUESS (confidence: low) [0x006e30f0]
int l_GetPackageDescription_0057c750(lua_State* L)
{
    const char* szId = luaL_checklstring(L, 1, NULL);
    if (szId)
    {
        FStringA strId(szId);
        Guid_00621550 kGuid;
        if (ParseGuid_00621550((const CountedString_00621550&)strId, kGuid, NULL))
        {
            char szKey[64] = "";
            Format_007747f0(szKey, "TXT_KEY_%08X%04X%04X%02X%02X%02X%02X%02X%02X%02X%02X_DESCRIPTION", kGuid.m_data1,
                            kGuid.m_data2,
                            kGuid.m_data3, kGuid.m_data4[0], kGuid.m_data4[1], kGuid.m_data4[2], kGuid.m_data4[3],
                            kGuid.m_data4[4], kGuid.m_data4[5], kGuid.m_data4[6], kGuid.m_data4[7]);
            lua_pushstring(L, szKey);
            return 1;
        }
    }
    return 0;
}
