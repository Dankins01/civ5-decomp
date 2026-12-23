// c5d-cflags: -/EHsc -/GL
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low)
struct Header_00764d90 {
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_00764d90 {
public:
    __forceinline Text_00764d90() { m_pszData = (char*)GetInitData() + 0x0c; }
    __forceinline Text_00764d90(int iLength, const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(iLength, szText, 0);
    }
    __forceinline Text_00764d90& operator=(const Text_00764d90& kOther)
    {
        Assign(kOther.GetHeader()->m_iLength, kOther.m_pszData, 0);
        return *this;
    }
    __forceinline ~Text_00764d90()
    {
        Header_00764d90* pBlock = GetHeader();
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        GetInitData();
    }
    __forceinline Header_00764d90* GetHeader() const { return (Header_00764d90*)m_pszData - 1; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00999b9b]
extern const char g_szEmpty_00764d90[];
// src: GUESS (confidence: low)
class Session_00764d90 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void Unused6();
    virtual void Unused7();
    virtual void Unused8();
    virtual void Unused9();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Unused15();
    virtual void Unused16();
    virtual void Unused17();
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused20();
    virtual void Unused21();
    virtual Text_00764d90 GetName();
};
// src: GUESS (confidence: low)
struct Host_00764d90 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    Session_00764d90* m_pkSession;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_00764d90* g_pkHost_00764d90;
// src: GUESS (confidence: low) [0x00764d90]
int l_GetName_00764d90(lua_State* L)
{
    Host_00764d90* pkHost = g_pkHost_00764d90;
    Text_00764d90 kName(0, g_szEmpty_00764d90);
    if (pkHost)
    {
        Session_00764d90* pkSession = pkHost->m_pkSession;
        if (pkSession)
            kName = pkSession->GetName();
    }
    lua_pushstring(L, kName.m_pszData);
    return 1;
}
