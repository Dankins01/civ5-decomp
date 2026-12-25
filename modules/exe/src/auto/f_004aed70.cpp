// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Starts a game with the settings that were chosen: loads its map file when it has one, takes the settings from the file,
// tells the other players about every slot, and lets the rest of the game know.
#include <memory>
#include <string>
#include <vector>

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char* szText);  // src: LIB
// src: GUESS (confidence: low)
struct _GUID
{
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};
// src: GUESS (confidence: low) [0x00945cb0]
extern const _GUID g_kScenario_00945cb0;
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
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

    wchar_t m_wszPath[0x104];
    std::tr1::shared_ptr<Target_004a7980> m_pFirst;   // +0x208, src: GUESS (confidence: low)
    std::tr1::shared_ptr<Target_004a7980> m_pSecond;  // +0x210, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004a6b10]
template <> void std::vector<Path_004b2050>::push_back(const Path_004b2050& kPath);
template <> inline void std::allocator<Path_004b2050>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low) [0x0040cf80]
template <> void std::vector<std::string>::push_back(const std::string& strText);
template <> inline void std::allocator<std::string>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low) [0x004d6d90]
Path_004b2050 MakePath_004b2050(const char* szPath);
// src: GUESS (confidence: low)
struct Timer_004a5ad0
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iUnknown);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();

    char m_ac[0x120];
};
// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
    int m_i00;
};
// src: GUESS (confidence: low) [0x004d6df0]
Path_004b2050 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low)
struct MapInfo_004aed70
{
  
    __forceinline bool IsEmpty() const
    {
        if (m_i08 == 0 && m_i0c == 0)
            return true;
        return false;
    }

    int m_iWidth;
    int m_iHeight;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
};
// src: GUESS (confidence: low)
class Size_004aed70
{
public:
  
    virtual void __stdcall V00();
  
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
  
    virtual int __stdcall GetSize();
};
// src: GUESS (confidence: low)
class MapFile_004aed70
{
public:
  
    virtual Size_004aed70* __stdcall GetPart(_GUID kPart);
  
    virtual void __stdcall Release();
  
    virtual MapInfo_004aed70* __stdcall GetInfo();
  
    virtual bool __stdcall Load(const wchar_t* szPath, int iScenario);
  
    virtual void __stdcall ApplyPlayers();
  
    virtual void __stdcall ApplyRules();
};
// src: GUESS (confidence: low)
class Plots_004aed70
{
public:
  
    virtual void __stdcall V00();
  
    virtual void __stdcall Release();
  
    virtual void __stdcall Clear();
};
// src: GUESS (confidence: low)
class Map_004aed70
{
public:
  
    virtual void __stdcall V00();
  
    virtual void __stdcall Release();
  
    virtual void __stdcall V02();
  
    virtual void __stdcall V03();
  
    virtual void __stdcall V04();
  
    virtual void __stdcall V05();
  
    virtual MapFile_004aed70* __stdcall GetFile();
  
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
  
    virtual void __stdcall V58();
  
    virtual void __stdcall V59();
  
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
  
    virtual void __stdcall V70();
  
    virtual void __stdcall V71();
  
    virtual void __stdcall V72();
  
    virtual void __stdcall V73();
  
    virtual void __stdcall V74();
  
    virtual void __stdcall V75();
  
    virtual void __stdcall V76();
  
    virtual void __stdcall V77();
  
    virtual void __stdcall V78();
  
    virtual void __stdcall V79();
  
    virtual void __stdcall V80();
  
    virtual void __stdcall V81();
  
    virtual void __stdcall V82();
  
    virtual void __stdcall V83();
  
    virtual void __stdcall V84();
  
    virtual void __stdcall V85();
  
    virtual void __stdcall V86();
  
    virtual void __stdcall V87();
  
    virtual void __stdcall V88();
  
    virtual void __stdcall V89();
  
    virtual void __stdcall V90();
  
    virtual void __stdcall V91();
  
    virtual void __stdcall V92();
  
    virtual void __stdcall V93();
  
    virtual void __stdcall V94();
  
    virtual void __stdcall V95();
  
    virtual void __stdcall V96();
  
    virtual void __stdcall V97();
  
    virtual void __stdcall V98();
  
    virtual void __stdcall V99();
  
    virtual void __stdcall V100();
  
    virtual void __stdcall V101();
  
    virtual void __stdcall V102();
  
    virtual void __stdcall V103();
  
    virtual void __stdcall V104();
  
    virtual void __stdcall V105();
  
    virtual void __stdcall V106();
  
    virtual void __stdcall V107();
  
    virtual void __stdcall V108();
  
    virtual void __stdcall V109();
  
    virtual void __stdcall V110();
  
    virtual void __stdcall V111();
  
    virtual void __stdcall V112();
  
    virtual void __stdcall V113();
  
    virtual void __stdcall V114();
  
    virtual void __stdcall V115();
  
    virtual void __stdcall V116();
  
    virtual Plots_004aed70* __stdcall GetPlots();
};
// src: GUESS (confidence: low)
class Turns_004aed70
{
public:
  
    virtual void __stdcall V00();
  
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
  
    virtual void __stdcall Reset();
};
// src: GUESS (confidence: low)
class Game_004aed70
{
public:
  
    virtual void __stdcall V00();
  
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
  
    virtual void __stdcall Prepare();
  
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
  
    virtual void __stdcall V58();
  
    virtual bool __stdcall HasMapFile();
  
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
  
    virtual void __stdcall V70();
  
    virtual bool __stdcall IsScenario();
  
    virtual void __stdcall V72();
  
    virtual std::string __stdcall GetMapFile();
  
    virtual void __stdcall V74();
  
    virtual void __stdcall V75();
  
    virtual void __stdcall V76();
  
    virtual void __stdcall V77();
  
    virtual void __stdcall V78();
  
    virtual void __stdcall V79();
  
    virtual void __stdcall V80();
  
    virtual void __stdcall V81();
  
    virtual void __stdcall V82();
  
    virtual void __stdcall V83();
  
    virtual void __stdcall V84();
  
    virtual void __stdcall V85();
  
    virtual void __stdcall V86();
  
    virtual void __stdcall V87();
  
    virtual void __stdcall V88();
  
    virtual void __stdcall V89();
  
    virtual void __stdcall V90();
  
    virtual void __stdcall V91();
  
    virtual void __stdcall V92();
  
    virtual void __stdcall V93();
  
    virtual void __stdcall V94();
  
    virtual void __stdcall V95();
  
    virtual void __stdcall V96();
  
    virtual void __stdcall V97();
  
    virtual void __stdcall V98();
  
    virtual void __stdcall V99();
  
    virtual void __stdcall V100();
  
    virtual void __stdcall V101();
  
    virtual void __stdcall V102();
  
    virtual void __stdcall V103();
  
    virtual void __stdcall V104();
  
    virtual void __stdcall V105();
  
    virtual void __stdcall V106();
  
    virtual void __stdcall V107();
  
    virtual void __stdcall V108();
  
    virtual void __stdcall V109();
  
    virtual void __stdcall V110();
  
    virtual void __stdcall V111();
  
    virtual void __stdcall V112();
  
    virtual void __stdcall V113();
  
    virtual void __stdcall V114();
  
    virtual void __stdcall V115();
  
    virtual void __stdcall V116();
  
    virtual void __stdcall V117();
  
    virtual void __stdcall V118();
  
    virtual void __stdcall V119();
  
    virtual void __stdcall SetSize(int iWidth, int iHeight, int iUnknown, int iOther);
  
    virtual void __stdcall V121();
  
    virtual void __stdcall V122();
  
    virtual void __stdcall V123();
  
    virtual void __stdcall V124();
  
    virtual void __stdcall V125();
  
    virtual void __stdcall V126();
  
    virtual void __stdcall V127();
  
    virtual void __stdcall V128();
  
    virtual void __stdcall V129();
  
    virtual void __stdcall V130();
  
    virtual void __stdcall V131();
  
    virtual void __stdcall V132();
  
    virtual void __stdcall V133();
  
    virtual void __stdcall V134();
  
    virtual void __stdcall V135();
  
    virtual void __stdcall V136();
  
    virtual void __stdcall V137();
  
    virtual void __stdcall V138();
  
    virtual void __stdcall V139();
  
    virtual void __stdcall V140();
  
    virtual void __stdcall V141();
  
    virtual void __stdcall V142();
  
    virtual void __stdcall V143();
  
    virtual void __stdcall V144();
  
    virtual void __stdcall V145();
  
    virtual void __stdcall V146();
  
    virtual void __stdcall V147();
  
    virtual void __stdcall SetEmpty(bool bEmpty);
  
    virtual void __stdcall V149();
  
    virtual void __stdcall V150();
  
    virtual void __stdcall V151();
  
    virtual void __stdcall V152();
  
    virtual void __stdcall V153();
  
    virtual void __stdcall V154();
  
    virtual void __stdcall V155();
  
    virtual void __stdcall V156();
  
    virtual void __stdcall V157();
  
    virtual void __stdcall V158();
  
    virtual void __stdcall V159();
  
    virtual void __stdcall V160();
  
    virtual void __stdcall V161();
  
    virtual void __stdcall V162();
  
    virtual void __stdcall V163();
  
    virtual void __stdcall V164();
  
    virtual void __stdcall V165();
  
    virtual void __stdcall SetFlag298(bool bOn);
  
    virtual void __stdcall SetFlag29C(bool bOn);
  
    virtual void __stdcall V168();
  
    virtual void __stdcall V169();
  
    virtual void __stdcall V170();
  
    virtual void __stdcall V171();
  
    virtual void __stdcall V172();
  
    virtual void __stdcall V173();
  
    virtual void __stdcall V174();
  
    virtual void __stdcall V175();
  
    virtual void __stdcall V176();
  
    virtual void __stdcall V177();
  
    virtual void __stdcall V178();
  
    virtual void __stdcall V179();
  
    virtual void __stdcall V180();
  
    virtual void __stdcall V181();
  
    virtual void __stdcall V182();
  
    virtual void __stdcall V183();
  
    virtual void __stdcall V184();
  
    virtual void __stdcall V185();
  
    virtual void __stdcall V186();
  
    virtual void __stdcall V187();
  
    virtual void __stdcall V188();
  
    virtual void __stdcall SetSizeType(int iSize, int iUnknown);
};
template <class T>
// src: GUESS (confidence: low)
class Handle_004aed70
{
public:
  
    __forceinline ~Handle_004aed70()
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
template <class T>
// src: GUESS (confidence: low)
class Ref_004aed70
{
public:
  
    __forceinline Ref_004aed70(T* p) : m_p(p) {}
  
    __forceinline ~Ref_004aed70()
    {
        if (m_p)
            m_p->Release();
    }
  
    __forceinline T* operator->() const { return m_p; }

    T* m_p;
};
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_004aed70<Map_004aed70> CreateMap_004aed70();
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004aed70<Game_004aed70> CreateGame_004aed70();
// src: GUESS (confidence: low) [0x006c7f30]
Handle_004aed70<Turns_004aed70> CreateTurns_004aed70();
// src: GUESS (confidence: low)
class Interface_004aed70
{
public:
  
    virtual void V00();
  
    virtual void Release();
  
    virtual void V02();
  
    virtual void V03();
  
    virtual void V04();
  
    virtual void V05();
  
    virtual void V06();
  
    virtual void V07();
  
    virtual void V08();
  
    virtual void V09();
  
    virtual void V10();
  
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
  
    virtual void V79();
  
    virtual void V80();
  
    virtual void V81();
  
    virtual void V82();
  
    virtual void V83();
  
    virtual void V84();
  
    virtual void V85();
  
    virtual void V86();
  
    virtual void V87();
  
    virtual void V88();
  
    virtual void V89();
  
    virtual void V90();
  
    virtual void V91();
  
    virtual void V92();
  
    virtual void V93();
  
    virtual void V94();
  
    virtual void V95();
  
    virtual void V96();
  
    virtual void V97();
  
    virtual void V98();
  
    virtual void V99();
  
    virtual void V100();
  
    virtual void V101();
  
    virtual void V102();
  
    virtual void V103();
  
    virtual void V104();
  
    virtual void V105();
  
    virtual void V106();
  
    virtual void V107();
  
    virtual void V108();
  
    virtual void V109();
  
    virtual void V110();
  
    virtual void V111();
  
    virtual void V112();
  
    virtual void V113();
  
    virtual void V114();
  
    virtual void V115();
  
    virtual void V116();
  
    virtual void V117();
  
    virtual void V118();
  
    virtual void V119();
  
    virtual void V120();
  
    virtual void V121();
  
    virtual void V122();
  
    virtual void V123();
  
    virtual void V124();
  
    virtual void V125();
  
    virtual void V126();
  
    virtual void V127();
  
    virtual void V128();
  
    virtual void V129();
  
    virtual void V130();
  
    virtual void V131();
  
    virtual bool IsLoading();
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xd0];
    Interface_004aed70* m_pInterface;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
struct Host_004976c0
{
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
    // src: GUESS (confidence: low) [0x007d3240]
    char IsLeaving();
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(const void* pkMessage);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low)
class Settings_004adc70
{
public:
    // src: GUESS (confidence: low) [0x007ce000]
    Settings_004adc70(int iPlayer);
    // src: GUESS (confidence: low) [0x004adc70]
    virtual ~Settings_004adc70();

    int m_ai04[79];
};
// src: GUESS (confidence: low)
class FCriticalSection
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004ae7e0]
    long* PushMessage71();

    int m_ai00[13];
    FCriticalSection m_kLock;  // +0x34, src: GUESS (confidence: low)
    int m_ai34[5];
};
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    int m_iCurrent;
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[];
// src: GUESS (confidence: low) [0x00b4f61c]
extern bool g_bFlag298_00496cc0;
// src: GUESS (confidence: low) [0x00b4f61d]
extern bool g_bFlag29C_00496cc0;

// src: GUESS (confidence: low)
class Starter_007d9c90
{
public:
    // src: GUESS (confidence: low) [0x004aed70]
    bool Start();
    // src: GUESS (confidence: low) [0x004ae8f0]
    void ChooseRandom();
    // src: GUESS (confidence: low) [0x004ad7f0]
    void PrepareGame();
    // src: GUESS (confidence: low) [0x004adde0]
    void Fill();
};
bool Starter_007d9c90::Start()
{
    Ref_004aed70<Game_004aed70> pGame(CreateGame_004aed70().Detach());
    Ref_004aed70<Map_004aed70> pMap(CreateMap_004aed70().Detach());
    Ref_004aed70<MapFile_004aed70> pFile(CreateMap_004aed70()->GetFile());
    Ref_004aed70<Size_004aed70> pSize(pFile->GetPart(g_kScenario_00945cb0));
    pMap->GetPlots()->Clear();
    if (!g_pEngineOwner_0076c1c0->m_pInterface->IsLoading())
    {
        if (g_pHost_004976c0->IsLobbyReady())
            ChooseRandom();
        if (pGame->HasMapFile())
        {
            std::string strMap = pGame->GetMapFile();
            Path_004b2050 kPath = MakePath_004d6df0(strMap.c_str());
            if (pFile->Load(kPath.c_str(), pGame->IsScenario()))
            {
                const MapInfo_004aed70* pkInfo = pFile->GetInfo();
                pGame->SetEmpty(pkInfo->m_i08 == 0 && pkInfo->m_i0c == 0);
                const int iSize = pSize.m_p ? pSize->GetSize() : -1;
                if (iSize == -1)
                    pGame->SetSize(pkInfo->m_iWidth, pkInfo->m_iHeight, pkInfo->m_i10, pkInfo->m_i14);
                else
                    pGame->SetSizeType(iSize, 0);
            }
            else
                OutputDebugStringA("Failed to load map file.");
        }
        if (g_pHost_004976c0->IsLobbyReady())
            pGame->Prepare();
        PrepareGame();
        if (pGame->HasMapFile() && pGame->IsScenario())
        {
            pFile->ApplyPlayers();
            pFile->ApplyRules();
            CreateGame_004aed70()->SetFlag298(g_bFlag298_00496cc0);
            CreateGame_004aed70()->SetFlag29C(g_bFlag29C_00496cc0);
        }
        if (g_pHost_004976c0->IsLobbyReady() && !g_pHost_004976c0->IsLeaving())
            Fill();
        CreateTurns_004aed70()->Reset();
        for (int i = 0; i < 64; ++i)
        {
            if (!g_pHost_004976c0->IsLeaving())
            {
                Settings_004adc70 kSettings(i);
                g_pHost_004976c0->VirtualCall(&kSettings);
            }
        }
        g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent].PushMessage71();
        g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent].m_kLock.Leave();
    }
    return true;
}
