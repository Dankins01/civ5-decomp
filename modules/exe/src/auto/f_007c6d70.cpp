// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// The debug text of a policy update: the player, the policy (with its type) or policy branch, and the new state.
#include <stdio.h>
#include <string>

// src: GUESS (confidence: low)
class Policy_007c6d70
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
};
// src: GUESS (confidence: low)
class Game_0078ff00
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    virtual void __stdcall V42();
    virtual void __stdcall V43();
    virtual void __stdcall V44();
    virtual void __stdcall V45();
    virtual void __stdcall V46();
    virtual void __stdcall V47();
    virtual void __stdcall V48();
    virtual void __stdcall V49();
    virtual void __stdcall V50();
    virtual void __stdcall V51();
    virtual void __stdcall V52();
    virtual void __stdcall V53();
    virtual void __stdcall V54();
    virtual void __stdcall V55();
    virtual void __stdcall V56();
    virtual void __stdcall V57();
    // src: GUESS (confidence: low)
    virtual Policy_007c6d70* __stdcall GetPolicyInfo(int iPolicy);
};
// The counted reference that the functions below hand back.
// src: GUESS (confidence: low)
template <class T> struct Handle_0078ff00
{
    Handle_0078ff00(const Handle_0078ff00& kOther);
    __forceinline ~Handle_0078ff00()
    {
        if (m_p)
            m_p->Release();
    }
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    __forceinline T* operator->() const { return m_p; }
    T* m_p;
};
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_0078ff00<Game_0078ff00> CreateGame_0078ff00();

// The program holds these texts more than once.
// src: EXE [0x009be614]
extern const char g_szTrue_009be614[];
// src: EXE [0x009be61c]
extern const char g_szFalse_009be61c[];
// src: EXE [0x009be678]
extern const char g_szTrue_009be678[];
// src: EXE [0x009be680]
extern const char g_szFalse_009be680[];

// src: GUESS (confidence: low)
class NetUpdatePolicies_007c6d70
{
public:
    virtual void V00();
    // src: EXE [0x007c6d70]
    virtual void ToString(char* szBuffer, unsigned int uiSize);

    // src: GUESS (confidence: low)
    __forceinline int GetPolicy() const { return m_iPolicy; }

    char m_pad04[0x30 - 0x04];
    // src: GUESS (confidence: low)
    int m_iPlayer;  // +0x30
    // src: GUESS (confidence: low)
    bool m_bPolicyNotBranch;  // +0x34
    // src: GUESS (confidence: low)
    int m_iPolicy;  // +0x38
    // src: GUESS (confidence: low)
    bool m_bState;  // +0x3c
};

void NetUpdatePolicies_007c6d70::ToString(char* szBuffer, unsigned int uiSize)
{
    if (m_bPolicyNotBranch)
    {
        Policy_007c6d70* pPolicy = CreateGame_0078ff00()->GetPolicyInfo(GetPolicy());
        {
            std::string strType("UNKNOWN");
            if (pPolicy)
                strType = pPolicy->GetType();
            const char* szState = m_bState ? g_szTrue_009be614 : g_szFalse_009be61c;
            const int iPolicy = GetPolicy();
            const int iPlayer = m_iPlayer;
            sprintf_s(szBuffer, uiSize, "NetUpdatePolicies : Update Policies, ePlayer is %d, policy ID %d (%s), state %s", iPlayer,
                      iPolicy, strType.c_str(), szState);
        }
        if (pPolicy)
            pPolicy->Release();
    }
    else
    {
        sprintf_s(szBuffer, uiSize, "NetUpdatePolicies : Update Policies, ePlayer is %d, policy branch ID %d, state %s", m_iPlayer,
                  GetPolicy(), m_bState ? g_szTrue_009be678 : g_szFalse_009be680);
    }
}
