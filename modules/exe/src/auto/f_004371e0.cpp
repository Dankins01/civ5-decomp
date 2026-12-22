// c5d-cflags: -/GL +/GS-
// Sets a number as one of the game server's key values, keeps a copy of it, and tells the object it changed.
#include <stdlib.h>

// src: SDK
class ISteamGameServer
{
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    // src: SDK
    virtual void SetKeyValue(const char* pKey, const char* pValue) = 0;
};
// src: SDK [0x00939e14]
extern "C" __declspec(dllimport) ISteamGameServer* SteamGameServer();

// src: GUESS (confidence: low)
struct String_004371e0
{
    const char* m_sz;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Rules_004371e0
{
public:
    // src: GUESS (confidence: low) [0x0043ae50]
    void Set(const char* szKey, const char* szValue);
    int m_i0;
};
// src: GUESS (confidence: low)
class NetSteamServer_004371e0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    // src: GUESS (confidence: low)
    virtual void OnRulesChanged();
    // src: GUESS (confidence: low) [0x004371e0]
    void SetRule(const String_004371e0& strKey, int iValue);
    char m_pad04[0xb4];
    Rules_004371e0 m_kRules;  // +0xb8, src: GUESS (confidence: low)
};

void NetSteamServer_004371e0::SetRule(const String_004371e0& strKey, int iValue)
{
    char szValue[64];
    _itoa(iValue, szValue, 10);
    ISteamGameServer* pServer = SteamGameServer();
    if (pServer)
        pServer->SetKeyValue(strKey.m_sz, szValue);
    m_kRules.Set(strKey.m_sz, szValue);
    OnRulesChanged();
}
