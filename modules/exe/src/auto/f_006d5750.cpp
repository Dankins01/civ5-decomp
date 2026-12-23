// c5d-cflags: -/EHsc -/GL
// Tells the network what a unit is building: pushes a record with its owner, its number and the tool it works with on
// the current net queue. The active player also hears the work begin; Roman legions say something about roads.
#include <stdlib.h>
#include <string.h>

// src: EXE [0x009851b8]
extern const char g_szBUILDFARM_009851b8[];
// src: EXE [0x009851c4]
extern const char g_szBUILDTERRACEFARM_009851c4[];
// src: EXE [0x009851d8]
extern const char g_szBUILDPOLDER_009851d8[];
// src: EXE [0x009851e8]
extern const char g_szRAKE_009851e8[];
// src: EXE [0x009851f0]
extern const char g_szBUILDMINE_009851f0[];
// src: EXE [0x009851fc]
extern const char g_szPICKAXE_009851fc[];
// src: EXE [0x00985204]
extern const char g_szBUILDROAD_00985204[];
// src: EXE [0x00985210]
extern const char g_szSHOVEL_00985210[];
// src: EXE [0x00985218]
extern const char g_szUNITROMANLEGION_00985218[];
// src: EXE [0x0098522c]
extern const char g_szBUILDRAILROAD_0098522c[];
// src: EXE [0x0098523c]
extern const char g_szSHOVEL_0098523c[];
// src: EXE [0x00985244]
extern const char g_szBUILDQUARRY_00985244[];
// src: EXE [0x00985254]
extern const char g_szPICKAXE_00985254[];
// src: EXE [0x0098525c]
extern const char g_szBUILDREMOVEFOREST_0098525c[];
// src: EXE [0x00985270]
extern const char g_szAXE_00985270[];
// src: EXE [0x00985274]
extern const char g_szBUILDREMOVEJUNGLE_00985274[];
// src: EXE [0x00985288]
extern const char g_szAXE_00985288[];
// src: EXE [0x0098528c]
extern const char g_szBUILDSCRUBFALLOUT_0098528c[];
// src: EXE [0x009852a0]
extern const char g_szSHOVEL_009852a0[];
// src: EXE [0x009852a8]
extern const char g_szBUILDREMOVEMARSH_009852a8[];
// src: EXE [0x009852bc]
extern const char g_szSHOVEL_009852bc[];
// src: EXE [0x009852c4]
extern const char g_szBUILDREMOVEROUTE_009852c4[];
// src: EXE [0x009852d8]
extern const char g_szSHOVEL_009852d8[];
// src: EXE [0x009852e0]
extern const char g_szHAMMER_009852e0[];
// src: EXE [0x009852e8]
extern const char g_szHAMMER_009852e8[];
// src: EXE [0x009852f0]
extern const char g_szIDLE_009852f0[];

// src: GUESS (confidence: low)
class Player_006d5750
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHuman();
};
// src: GUESS (confidence: low)
class Build_006d5750
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
};
// src: GUESS (confidence: low)
class UnitInfo_006d5750
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
};
// src: GUESS (confidence: low)
class Unit_006d5750
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual UnitInfo_006d5750* __stdcall GetInfo();
};
// src: GUESS (confidence: low)
class Game_006d5750
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsSending();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsQuiet();
};
// src: GUESS (confidence: low)
class Database_006d5750
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual Build_006d5750* __stdcall GetBuild(int eBuild);
};
// src: GUESS (confidence: low)
template <class T> class Handle_006d5750
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Handle_006d5750(T* pObject) : m_pObject(pObject) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_006d5750()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pObject; }
    T* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_006d5750<Game_006d5750> CreateGame_006d5750();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_006d5750<Player_006d5750> CreatePlayer_006d5750(int iPlayer);
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_006d5750<Database_006d5750> CreateDatabase_006d5750();
// src: GUESS (confidence: low)
class Activities_006d5750
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szName);
    int m_i00;
};
// src: GUESS (confidence: low) [0x00a344cc]
extern Activities_006d5750 g_kActivities_006d5750;
// src: GUESS (confidence: low)
struct Record_006d5750
{
    // src: GUESS (confidence: low)
    __forceinline Record_006d5750() : m_iSerial(0), m_i0c(0), m_i10(0), m_i14(0), m_i1c(0) {}
    int m_iSerial;
    int m_iId;
    int m_iOwner;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_iActivity;
    int m_i1c;
};
// src: GUESS (confidence: low)
struct Body_006d5750
{
    // src: GUESS (confidence: low)
    __forceinline Body_006d5750() : m_i00(-1), m_i04(-1), m_i10(-1), m_i14(0), m_i18(-1), m_i1c(0), m_i20(-1), m_i24(0), m_i28(0), m_i2c(0), m_i30(0) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(int iOwner, int iId)
    {
        m_iOwner = iOwner;
        m_iId = iId;
    }
    int m_i00;
    int m_i04;
    int m_iOwner; // +0x08
    int m_iId;
    int m_i10;
    int m_i14;
    int m_i18;
    int m_i1c;
    int m_i20;
    int m_i24;
    int m_i28;
    int m_i2c;
    int m_i30;
};
// src: GUESS (confidence: low)
struct Message_006d5750;
// src: GUESS (confidence: low)
class Queue_006d5750
{
public:
    // src: GUESS (confidence: low) [0x006cec60]
    Message_006d5750* Push(const Record_006d5750& kRecord, const Body_006d5750* pBody);
    char m_ac00[0x34];
};
// src: GUESS (confidence: low)
class Lock_006d5750
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
    char m_ac00[0x18];
};
// src: GUESS (confidence: low)
struct QueueSlot_006d5750
{
    Queue_006d5750 m_kQueue;
    Lock_006d5750 m_kLock; // +0x34
};
// src: GUESS (confidence: low) [0x02896388]
extern QueueSlot_006d5750 g_akQueues_006d5750[];
// src: GUESS (confidence: low) [0x02895780]
extern int g_iQueue_006d5750;
// src: GUESS (confidence: low)
class Interface_006d5750
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void Unused1e();
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual void Unused25();
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual void Unused27();
    // src: GUESS (confidence: low)
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void Unused29();
    // src: GUESS (confidence: low)
    virtual void Unused2a();
    // src: GUESS (confidence: low)
    virtual void Unused2b();
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused2d();
    // src: GUESS (confidence: low)
    virtual void Unused2e();
    // src: GUESS (confidence: low)
    virtual void Unused2f();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused31();
    // src: GUESS (confidence: low)
    virtual void Unused32();
    // src: GUESS (confidence: low)
    virtual void Unused33();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused35();
    // src: GUESS (confidence: low)
    virtual void Unused36();
    // src: GUESS (confidence: low)
    virtual void Unused37();
    // src: GUESS (confidence: low)
    virtual void Unused38();
    // src: GUESS (confidence: low)
    virtual void Unused39();
    // src: GUESS (confidence: low)
    virtual void Unused3a();
    // src: GUESS (confidence: low)
    virtual void Unused3b();
    // src: GUESS (confidence: low)
    virtual void Unused3c();
    // src: GUESS (confidence: low)
    virtual void Unused3d();
    // src: GUESS (confidence: low)
    virtual void Unused3e();
    // src: GUESS (confidence: low)
    virtual void Unused3f();
    // src: GUESS (confidence: low)
    virtual void Unused40();
    // src: GUESS (confidence: low)
    virtual void Unused41();
    // src: GUESS (confidence: low)
    virtual void Unused42();
    // src: GUESS (confidence: low)
    virtual void Unused43();
    // src: GUESS (confidence: low)
    virtual void Unused44();
    // src: GUESS (confidence: low)
    virtual void Unused45();
    // src: GUESS (confidence: low)
    virtual void Unused46();
    // src: GUESS (confidence: low)
    virtual void Unused47();
    // src: GUESS (confidence: low)
    virtual void Unused48();
    // src: GUESS (confidence: low)
    virtual void Unused49();
    // src: GUESS (confidence: low)
    virtual void Unused4a();
    // src: GUESS (confidence: low)
    virtual void Unused4b();
    // src: GUESS (confidence: low)
    virtual void Unused4c();
    // src: GUESS (confidence: low)
    virtual void Unused4d();
    // src: GUESS (confidence: low)
    virtual void Unused4e();
    // src: GUESS (confidence: low)
    virtual void Unused4f();
    // src: GUESS (confidence: low)
    virtual void Unused50();
    // src: GUESS (confidence: low)
    virtual void Unused51();
    // src: GUESS (confidence: low)
    virtual void Unused52();
    // src: GUESS (confidence: low)
    virtual void Unused53();
    // src: GUESS (confidence: low)
    virtual void Unused54();
    // src: GUESS (confidence: low)
    virtual void Unused55();
    // src: GUESS (confidence: low)
    virtual void Unused56();
    // src: GUESS (confidence: low)
    virtual void Unused57();
    // src: GUESS (confidence: low)
    virtual void Unused58();
    // src: GUESS (confidence: low)
    virtual void Unused59();
    // src: GUESS (confidence: low)
    virtual void Unused5a();
    // src: GUESS (confidence: low)
    virtual void Unused5b();
    // src: GUESS (confidence: low)
    virtual void Unused5c();
    // src: GUESS (confidence: low)
    virtual void Unused5d();
    // src: GUESS (confidence: low)
    virtual void Unused5e();
    // src: GUESS (confidence: low)
    virtual void Unused5f();
    // src: GUESS (confidence: low)
    virtual void Unused60();
    // src: GUESS (confidence: low)
    virtual void Unused61();
    // src: GUESS (confidence: low)
    virtual void Unused62();
    // src: GUESS (confidence: low)
    virtual void Unused63();
    // src: GUESS (confidence: low)
    virtual void Unused64();
    // src: GUESS (confidence: low)
    virtual void Unused65();
    // src: GUESS (confidence: low)
    virtual void Unused66();
    // src: GUESS (confidence: low)
    virtual void Unused67();
    // src: GUESS (confidence: low)
    virtual void Unused68();
    // src: GUESS (confidence: low)
    virtual void Unused69();
    // src: GUESS (confidence: low)
    virtual void Unused6a();
    // src: GUESS (confidence: low)
    virtual void Unused6b();
    // src: GUESS (confidence: low)
    virtual void Unused6c();
    // src: GUESS (confidence: low)
    virtual void Unused6d();
    // src: GUESS (confidence: low)
    virtual void Unused6e();
    // src: GUESS (confidence: low)
    virtual void Unused6f();
    // src: GUESS (confidence: low)
    virtual void Unused70();
    // src: GUESS (confidence: low)
    virtual void Unused71();
    // src: GUESS (confidence: low)
    virtual void Unused72();
    // src: GUESS (confidence: low)
    virtual void Unused73();
    // src: GUESS (confidence: low)
    virtual void Unused74();
    // src: GUESS (confidence: low)
    virtual void Unused75();
    // src: GUESS (confidence: low)
    virtual void Unused76();
    // src: GUESS (confidence: low)
    virtual void Unused77();
    // src: GUESS (confidence: low)
    virtual void Unused78();
    // src: GUESS (confidence: low)
    virtual void Unused79();
    // src: GUESS (confidence: low)
    virtual void Unused7a();
    // src: GUESS (confidence: low)
    virtual void Unused7b();
    // src: GUESS (confidence: low)
    virtual void Unused7c();
    // src: GUESS (confidence: low)
    virtual void Unused7d();
    // src: GUESS (confidence: low)
    virtual void Unused7e();
    // src: GUESS (confidence: low)
    virtual void Unused7f();
    // src: GUESS (confidence: low)
    virtual void Unused80();
    // src: GUESS (confidence: low)
    virtual void Unused81();
    // src: GUESS (confidence: low)
    virtual void Unused82();
    // src: GUESS (confidence: low)
    virtual void Unused83();
    // src: GUESS (confidence: low)
    virtual void Unused84();
    // src: GUESS (confidence: low)
    virtual void Unused85();
    // src: GUESS (confidence: low)
    virtual void Unused86();
    // src: GUESS (confidence: low)
    virtual void Unused87();
    // src: GUESS (confidence: low)
    virtual void Unused88();
    // src: GUESS (confidence: low)
    virtual void Unused89();
    // src: GUESS (confidence: low)
    virtual void Unused8a();
    // src: GUESS (confidence: low)
    virtual void Unused8b();
    // src: GUESS (confidence: low)
    virtual void Unused8c();
    // src: GUESS (confidence: low)
    virtual void Unused8d();
    // src: GUESS (confidence: low)
    virtual void Unused8e();
    // src: GUESS (confidence: low)
    virtual void Unused8f();
    // src: GUESS (confidence: low)
    virtual void Unused90();
    // src: GUESS (confidence: low)
    virtual void Unused91();
    // src: GUESS (confidence: low)
    virtual void Unused92();
    // src: GUESS (confidence: low)
    virtual void Unused93();
    // src: GUESS (confidence: low)
    virtual void Unused94();
    // src: GUESS (confidence: low)
    virtual void Unused95();
    // src: GUESS (confidence: low)
    virtual void Unused96();
    // src: GUESS (confidence: low)
    virtual void Unused97();
    // src: GUESS (confidence: low)
    virtual void Unused98();
    // src: GUESS (confidence: low)
    virtual void Unused99();
    // src: GUESS (confidence: low)
    virtual void Unused9a();
    // src: GUESS (confidence: low)
    virtual void Unused9b();
    // src: GUESS (confidence: low)
    virtual void Unused9c();
    // src: GUESS (confidence: low)
    virtual void Unused9d();
    // src: GUESS (confidence: low)
    virtual void Unused9e();
    // src: GUESS (confidence: low)
    virtual void Unused9f();
    // src: GUESS (confidence: low)
    virtual void Unuseda0();
    // src: GUESS (confidence: low)
    virtual void Unuseda1();
    // src: GUESS (confidence: low)
    virtual void Unuseda2();
    // src: GUESS (confidence: low)
    virtual void Unuseda3();
    // src: GUESS (confidence: low)
    virtual void Unuseda4();
    // src: GUESS (confidence: low)
    virtual void Unuseda5();
    // src: GUESS (confidence: low)
    virtual void Unuseda6();
    // src: GUESS (confidence: low)
    virtual void Unuseda7();
    // src: GUESS (confidence: low)
    virtual void Unuseda8();
    // src: GUESS (confidence: low)
    virtual void Unuseda9();
    // src: GUESS (confidence: low)
    virtual void Unusedaa();
    // src: GUESS (confidence: low)
    virtual void Unusedab();
    // src: GUESS (confidence: low)
    virtual void Unusedac();
    // src: GUESS (confidence: low)
    virtual void Unusedad();
    // src: GUESS (confidence: low)
    virtual void Unusedae();
    // src: GUESS (confidence: low)
    virtual void Unusedaf();
    // src: GUESS (confidence: low)
    virtual void Unusedb0();
    // src: GUESS (confidence: low)
    virtual void Unusedb1();
    // src: GUESS (confidence: low)
    virtual void Unusedb2();
    // src: GUESS (confidence: low)
    virtual void Unusedb3();
    // src: GUESS (confidence: low)
    virtual void Unusedb4();
    // src: GUESS (confidence: low)
    virtual void Unusedb5();
    // src: GUESS (confidence: low)
    virtual void Unusedb6();
    // src: GUESS (confidence: low)
    virtual void Unusedb7();
    // src: GUESS (confidence: low)
    virtual void Unusedb8();
    // src: GUESS (confidence: low)
    virtual void Unusedb9();
    // src: GUESS (confidence: low)
    virtual void Unusedba();
    // src: GUESS (confidence: low)
    virtual void Unusedbb();
    // src: GUESS (confidence: low)
    virtual void Unusedbc();
    // src: GUESS (confidence: low)
    virtual void Unusedbd();
    // src: GUESS (confidence: low)
    virtual void Unusedbe();
    // src: GUESS (confidence: low)
    virtual void Unusedbf();
    // src: GUESS (confidence: low)
    virtual void Unusedc0();
    // src: GUESS (confidence: low)
    virtual void Unusedc1();
    // src: GUESS (confidence: low)
    virtual void Unusedc2();
    // src: GUESS (confidence: low)
    virtual void Unusedc3();
    // src: GUESS (confidence: low)
    virtual void Unusedc4();
    // src: GUESS (confidence: low)
    virtual void Unusedc5();
    // src: GUESS (confidence: low)
    virtual void Unusedc6();
    // src: GUESS (confidence: low)
    virtual void Unusedc7();
    // src: GUESS (confidence: low)
    virtual void Unusedc8();
    // src: GUESS (confidence: low)
    virtual void Unusedc9();
    // src: GUESS (confidence: low)
    virtual void Unusedca();
    // src: GUESS (confidence: low)
    virtual void Unusedcb();
    // src: GUESS (confidence: low)
    virtual void Unusedcc();
    // src: GUESS (confidence: low)
    virtual void Unusedcd();
    // src: GUESS (confidence: low)
    virtual void Unusedce();
    // src: GUESS (confidence: low)
    virtual void Say(int iText);
    // src: GUESS (confidence: low)
    virtual void Unusedd0();
    // src: GUESS (confidence: low)
    virtual void Unusedd1();
    // src: GUESS (confidence: low)
    virtual void Unusedd2();
    // src: GUESS (confidence: low)
    virtual void Unusedd3();
    // src: GUESS (confidence: low)
    virtual void PlayEvent(int iEvent, int iTime, int iSound);
    // src: GUESS (confidence: low) [0x006d5750]
    void SendBuild(Unit_006d5750* pUnit, int eBuild);
};

void Interface_006d5750::SendBuild(Unit_006d5750* pUnit, int eBuild)
{
    Handle_006d5750<Game_006d5750> kGame(CreateGame_006d5750().Detach());
    if (pUnit && kGame->IsSending())
    {
        rand();
        Record_006d5750 kRecord;
        int iPlayer = pUnit->GetOwner();
        Handle_006d5750<Player_006d5750> kPlayer(CreatePlayer_006d5750(iPlayer).Detach());
        kRecord.m_iOwner = iPlayer;
        kRecord.m_iId = pUnit->GetId();
        if (eBuild != -1)
        {
            Handle_006d5750<Build_006d5750> kBuild(CreateDatabase_006d5750()->GetBuild(eBuild));
            if (kBuild.m_pObject)
            {
                const char* szType = kBuild->GetType();
                if (strncmp(szType, g_szBUILDFARM_009851b8, 64) == 0 || strncmp(szType, g_szBUILDTERRACEFARM_009851c4, 64) == 0
                    || strncmp(szType, g_szBUILDPOLDER_009851d8, 64) == 0)
                    kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szRAKE_009851e8);
                else if (strncmp(szType, g_szBUILDMINE_009851f0, 64) == 0)
                {
                    kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szPICKAXE_009851fc);
                    if (iPlayer == kGame->GetActivePlayer() && kPlayer->IsHuman() && !kGame->IsQuiet())
                        PlayEvent(0x76, 1000, 0x5c);
                }
                else if (strncmp(szType, g_szBUILDROAD_00985204, 64) == 0)
                {
                    kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szSHOVEL_00985210);
                    if (iPlayer == kGame->GetActivePlayer() && kPlayer->IsHuman() && !kGame->IsQuiet())
                    {
                        PlayEvent(0x75, 1000, 0x5b);
                        Handle_006d5750<UnitInfo_006d5750> kInfo(pUnit->GetInfo());
                        if (strcmp(kInfo->GetType(), g_szUNITROMANLEGION_00985218) == 0)
                            Say(0x6b);
                    }
                }
                else if (strncmp(szType, g_szBUILDRAILROAD_0098522c, 64) == 0)
                    kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szSHOVEL_0098523c);
                else if (strncmp(szType, g_szBUILDQUARRY_00985244, 64) == 0)
                    kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szPICKAXE_00985254);
                else if (strncmp(szType, g_szBUILDREMOVEFOREST_0098525c, 64) == 0)
                {
                    kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szAXE_00985270);
                    if (iPlayer == kGame->GetActivePlayer() && kPlayer->IsHuman() && !kGame->IsQuiet())
                        PlayEvent(0x78, 1000, 0x60);
                }
                else if (strncmp(szType, g_szBUILDREMOVEJUNGLE_00985274, 64) == 0)
                    kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szAXE_00985288);
                else if (strncmp(szType, g_szBUILDSCRUBFALLOUT_0098528c, 64) == 0)
                    kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szSHOVEL_009852a0);
                else if (strncmp(szType, g_szBUILDREMOVEMARSH_009852a8, 64) == 0)
                    kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szSHOVEL_009852bc);
                else if (strncmp(szType, g_szBUILDREMOVEROUTE_009852c4, 64) == 0)
                    kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szSHOVEL_009852d8);
                else
                    kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szHAMMER_009852e0);
            }
            else
                kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szHAMMER_009852e8);
        }
        else
            kRecord.m_iActivity = g_kActivities_006d5750.Find(g_szIDLE_009852f0);
        Body_006d5750 kBody;
        kBody.Set(pUnit->GetOwner(), pUnit->GetId());
        g_akQueues_006d5750[g_iQueue_006d5750].m_kQueue.Push(kRecord, &kBody);
        g_akQueues_006d5750[g_iQueue_006d5750].m_kLock.Leave();
    }
}
