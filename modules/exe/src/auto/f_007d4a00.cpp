// c5d-cflags: -/EHsc -/GL
// Opens the network and connects to what the settings say: an address, or the name of a host.
#include <string>

// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x00771860]
    SaveString_007975e0(const std::string& strText);
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0() { ((FStringRef_0040a6b0*)this)->Release(); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Net_007d4a00
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void Connect(int iPort, int iAddress, int iOther, bool bNow);
    virtual void ConnectTo(int iPort, const SaveString_007975e0& strHost, bool bNow);
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void SetMode(int iMode);
};
// src: GUESS (confidence: low)
struct NetConfig_007d4a00
{
    int m_iKind;            // src: GUESS (confidence: low)
    int m_iMode;            // src: GUESS (confidence: low)
    int m_iAddress;         // src: GUESS (confidence: low)
    int m_iOther;           // src: GUESS (confidence: low)
    std::string m_strHost;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e8]
extern NetConfig_007d4a00 g_kNetConfig_007d4a00;
// src: GUESS (confidence: low) [0x007d35d0]
void LoadMultiplayerAssertConfig_007d35d0();
// src: GUESS (confidence: low)
class Session_007d8060
{
public:
    // src: GUESS (confidence: low) [0x007d36a0]
    void OpenNet();
    // src: GUESS (confidence: low) [0x007d4a00]
    void Connect();
private:
    Net_007d4a00* m_pNet;  // src: GUESS (confidence: low)
};
void Session_007d8060::Connect()
{
    if (m_pNet)
        return;
    OpenNet();
    if (!m_pNet)
        return;
    LoadMultiplayerAssertConfig_007d35d0();
    m_pNet->SetMode(g_kNetConfig_007d4a00.m_iMode);
    if (g_kNetConfig_007d4a00.m_iKind == 2)
        m_pNet->Connect(0xf268, g_kNetConfig_007d4a00.m_iAddress, g_kNetConfig_007d4a00.m_iOther, true);
    else
    {
        SaveString_007975e0 strHost(g_kNetConfig_007d4a00.m_strHost);
        m_pNet->ConnectTo(0xf268, strHost, true);
    }
}
