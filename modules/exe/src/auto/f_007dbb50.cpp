// c5d-cflags: -/EHsc -/GL +/GS-
// Takes the list of packages a player sent: turns on those that are installed here, then answers with this side's own
// message when it is due.
#include <list>

// src: SDK (Windows)
struct Guid_007dbb50
{
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};
// src: GUESS (confidence: low)
struct GuidNode_007dbb50
{
    GuidNode_007dbb50* m_pNext;
    GuidNode_007dbb50* m_pPrev;
    Guid_007dbb50 m_kGuid;             // +0x08
};
// src: GUESS (confidence: low)
class GuidList_007dbb50
{
public:
    // src: GUESS (confidence: low) [0x007cdb70]
    GuidList_007dbb50(const GuidList_007dbb50& kOther);
    // src: GUESS (confidence: low) [0x00495980]
    ~GuidList_007dbb50();
    // src: GUESS (confidence: low)
    __forceinline GuidList_007dbb50() {}
    int m_i0;
    GuidNode_007dbb50* m_pHead;        // +0x04
    unsigned int m_uiSize;       // +0x08
};
// src: GUESS (confidence: low)
class Packages_007dbb50
{
public:
    // src: GUESS (confidence: low) [0x007dbef0]
    Packages_007dbb50();
    // src: GUESS (confidence: low)
    __forceinline ~Packages_007dbb50() {}
    // src: GUESS (confidence: low) [0x007dbe20]
    void Read(const void* pData);
    int m_i0;
    GuidList_007dbb50 m_kGuids;        // +0x04
};
// src: GUESS (confidence: low) [0x00623a50]
int RemoveMissing_007dbb50(GuidList_007dbb50& kGuids, int iUnused, void* pMissing);

// src: GUESS (confidence: low)
class Message_007dbb50
{
public:
    // src: GUESS (confidence: low) [0x007cc3c0]
    Message_007dbb50(int iKind);
    // src: GUESS (confidence: low)
    __forceinline ~Message_007dbb50() {}
    char m_ac00[0x30];
    GuidList_007dbb50 m_kGuids;        // +0x30
    int m_i3c;
};
// src: GUESS (confidence: low)
class Session_007dbb50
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
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void Send(const Message_007dbb50& kMessage, int iPlayer, bool bB);
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V1a();
    virtual void V1b();
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    // src: GUESS (confidence: low)
    virtual int GetHost();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2a();
    virtual void V2b();
    virtual void V2c();
    virtual void V2d();
    virtual void V2e();
    virtual void V2f();
    virtual void V30();
    // src: GUESS (confidence: low)
    virtual bool IsReady();
    // src: GUESS (confidence: low)
    virtual bool IsWaiting();
};
// src: GUESS (confidence: low)
class Core_007dbb50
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
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall ClearPackages();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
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
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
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
    virtual void __stdcall V3a();
    virtual void __stdcall V3b();
    virtual void __stdcall V3c();
    virtual void __stdcall V3d();
    virtual void __stdcall V3e();
    virtual void __stdcall V3f();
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
    virtual void __stdcall V4a();
    virtual void __stdcall V4b();
    virtual void __stdcall V4c();
    virtual void __stdcall V4d();
    virtual void __stdcall V4e();
    virtual void __stdcall V4f();
    virtual void __stdcall V50();
    virtual void __stdcall V51();
    virtual void __stdcall V52();
    virtual void __stdcall V53();
    virtual void __stdcall V54();
    virtual void __stdcall V55();
    virtual void __stdcall V56();
    virtual void __stdcall V57();
    virtual void __stdcall V58();
    virtual void __stdcall V59();
    virtual void __stdcall V5a();
    virtual void __stdcall V5b();
    virtual void __stdcall V5c();
    virtual void __stdcall V5d();
    virtual void __stdcall V5e();
    virtual void __stdcall V5f();
    virtual void __stdcall V60();
    virtual void __stdcall V61();
    virtual void __stdcall V62();
    virtual void __stdcall V63();
    virtual void __stdcall V64();
    virtual void __stdcall V65();
    virtual void __stdcall V66();
    virtual void __stdcall V67();
    virtual void __stdcall V68();
    virtual void __stdcall V69();
    virtual void __stdcall V6a();
    virtual void __stdcall V6b();
    virtual void __stdcall V6c();
    virtual void __stdcall V6d();
    virtual void __stdcall V6e();
    virtual void __stdcall V6f();
    virtual void __stdcall V70();
    virtual void __stdcall V71();
    virtual void __stdcall V72();
    virtual void __stdcall V73();
    virtual void __stdcall V74();
    virtual void __stdcall V75();
    virtual void __stdcall V76();
    virtual void __stdcall V77();
    virtual void __stdcall V78();
    // src: GUESS (confidence: low)
    virtual void __stdcall AddPackage(const Guid_007dbb50& kGuid, bool bOn);
};
// src: GUESS (confidence: low)
struct CoreHandle_007dbb50
{
    // src: GUESS (confidence: low)
    __forceinline ~CoreHandle_007dbb50()
    {
        if (m_pCore)
            m_pCore->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Core_007dbb50* operator->() const { return m_pCore; }
    Core_007dbb50* m_pCore;
};
// src: GUESS (confidence: low) [0x006c7ec0]
CoreHandle_007dbb50 GetCore_007dbb50();

// src: GUESS (confidence: low)
class Handler_007dbb50
{
public:
    virtual void V0();
    // src: GUESS (confidence: low) [0x007dbb50]
    void OnPackages(int iPlayer, const void* pData);
    Session_007dbb50* m_pSession;
};

void Handler_007dbb50::OnPackages(int iPlayer, const void* pData)
{
    Session_007dbb50* pSession = m_pSession;
    if (pSession->GetHost() == iPlayer && pData)
    {
        Packages_007dbb50 kPackages;
        kPackages.Read(pData);
        if (kPackages.m_kGuids.m_uiSize != 0)
        {
            GuidList_007dbb50 kGuids(kPackages.m_kGuids);
            RemoveMissing_007dbb50(kGuids, 0, 0);
            GetCore_007dbb50()->ClearPackages();
            for (GuidNode_007dbb50* pNode = kGuids.m_pHead->m_pNext; pNode != kGuids.m_pHead; pNode = pNode->m_pNext)
                GetCore_007dbb50()->AddPackage(pNode->m_kGuid, true);
        }
    }
    if (pSession->IsReady() && pSession->IsWaiting())
    {
        Message_007dbb50 kMessage(1);
        pSession->Send(kMessage, iPlayer, true);
    }
}
