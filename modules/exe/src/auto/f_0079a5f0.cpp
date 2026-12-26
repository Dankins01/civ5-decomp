// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads the game from a save: the game, the map, the teams and the players, from a packed stream with a checksum.
#include <string.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0079a5f0();
// src: GUESS (confidence: low)
struct Header_0079a5f0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_0079a5f0
{
    // src: GUESS (confidence: low)
    __forceinline String_0079a5f0() { m_pszData = (char*)((Header_0079a5f0*)GetInitData_0079a5f0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline explicit String_0079a5f0(const char* szEmpty)
    {
        m_pszData = (char*)((Header_0079a5f0*)GetInitData_0079a5f0() + 1);
        Assign(0, szEmpty, 0);
    }
    // src: GUESS (confidence: low)
    String_0079a5f0(const String_0079a5f0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~String_0079a5f0() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0079a5f0* pkHeader = (Header_0079a5f0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0079a5f0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0079a5f0*)GetInitData_0079a5f0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0079a5f0*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_0079a5f0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FDataStream
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piValue);
};
class BaseStream_0079a5f0;
// src: GUESS (confidence: low)
class Game_0079a5f0
{
public:
    virtual void __stdcall V000() = 0;
    virtual void __stdcall Release() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall V002() = 0;
    virtual void __stdcall V003() = 0;
    virtual void __stdcall V004() = 0;
    virtual void __stdcall V005() = 0;
    virtual void __stdcall V006() = 0;
    virtual void __stdcall V007() = 0;
    virtual void __stdcall V008() = 0;
    virtual void __stdcall V009() = 0;
    virtual void __stdcall V010() = 0;
    virtual void __stdcall V011() = 0;
    virtual void __stdcall V012() = 0;
    virtual void __stdcall V013() = 0;
    virtual void __stdcall V014() = 0;
    virtual void __stdcall V015() = 0;
    virtual void __stdcall V016() = 0;
    virtual void __stdcall V017() = 0;
    virtual void __stdcall V018() = 0;
    virtual void __stdcall V019() = 0;
    virtual void __stdcall V020() = 0;
    virtual void __stdcall V021() = 0;
    virtual void __stdcall V022() = 0;
    virtual void __stdcall V023() = 0;
    virtual void __stdcall V024() = 0;
    virtual void __stdcall V025() = 0;
    virtual void __stdcall V026() = 0;
    virtual void __stdcall V027() = 0;
    virtual void __stdcall V028() = 0;
    virtual void __stdcall V029() = 0;
    virtual void __stdcall V030() = 0;
    virtual void __stdcall V031() = 0;
    virtual void __stdcall V032() = 0;
    virtual void __stdcall V033() = 0;
    virtual void __stdcall V034() = 0;
    virtual void __stdcall V035() = 0;
    virtual void __stdcall V036() = 0;
    virtual void __stdcall V037() = 0;
    virtual void __stdcall V038() = 0;
    virtual void __stdcall V039() = 0;
    virtual void __stdcall V040() = 0;
    virtual void __stdcall V041() = 0;
    virtual void __stdcall V042() = 0;
    virtual void __stdcall V043() = 0;
    virtual void __stdcall V044() = 0;
    virtual void __stdcall V045() = 0;
    virtual void __stdcall V046() = 0;
    virtual void __stdcall V047() = 0;
    virtual void __stdcall V048() = 0;
    virtual void __stdcall V049() = 0;
    virtual void __stdcall V050() = 0;
    virtual void __stdcall V051() = 0;
    virtual void __stdcall V052() = 0;
    virtual void __stdcall V053() = 0;
    virtual void __stdcall SetLoaded(int iLoaded) = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall V055() = 0;
    virtual void __stdcall V056() = 0;
    virtual void __stdcall V057() = 0;
    virtual void __stdcall V058() = 0;
    virtual void __stdcall V059() = 0;
    virtual void __stdcall V060() = 0;
    virtual void __stdcall V061() = 0;
    virtual void __stdcall V062() = 0;
    virtual void __stdcall V063() = 0;
    virtual void __stdcall V064() = 0;
    virtual void __stdcall V065() = 0;
    virtual void __stdcall V066() = 0;
    virtual void __stdcall V067() = 0;
    virtual void __stdcall V068() = 0;
    virtual void __stdcall V069() = 0;
    virtual void __stdcall V070() = 0;
    virtual void __stdcall V071() = 0;
    virtual void __stdcall V072() = 0;
    virtual void __stdcall V073() = 0;
    virtual void __stdcall V074() = 0;
    virtual void __stdcall Read(BaseStream_0079a5f0* pkStream) = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall V076() = 0;
    virtual void __stdcall ReadRest(BaseStream_0079a5f0* pkStream) = 0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_0079a5f0
{
public:
    virtual void __stdcall V000() = 0;
    virtual void __stdcall Release() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall V002() = 0;
    virtual void __stdcall V003() = 0;
    virtual void __stdcall V004() = 0;
    virtual void __stdcall V005() = 0;
    virtual void __stdcall V006() = 0;
    virtual void __stdcall V007() = 0;
    virtual void __stdcall V008() = 0;
    virtual void __stdcall V009() = 0;
    virtual void __stdcall V010() = 0;
    virtual void __stdcall V011() = 0;
    virtual void __stdcall V012() = 0;
    virtual void __stdcall V013() = 0;
    virtual void __stdcall V014() = 0;
    virtual void __stdcall V015() = 0;
    virtual void __stdcall Prepare() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall Read(BaseStream_0079a5f0* pkStream) = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall V018() = 0;
    virtual void __stdcall Finish() = 0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Team_0079a5f0
{
public:
    virtual void __stdcall V000() = 0;
    virtual void __stdcall Release() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall V002() = 0;
    virtual void __stdcall V003() = 0;
    virtual void __stdcall V004() = 0;
    virtual void __stdcall V005() = 0;
    virtual void __stdcall V006() = 0;
    virtual void __stdcall V007() = 0;
    virtual void __stdcall V008() = 0;
    virtual void __stdcall V009() = 0;
    virtual void __stdcall V010() = 0;
    virtual void __stdcall V011() = 0;
    virtual void __stdcall V012() = 0;
    virtual void __stdcall V013() = 0;
    virtual void __stdcall V014() = 0;
    virtual void __stdcall V015() = 0;
    virtual void __stdcall Read(BaseStream_0079a5f0* pkStream) = 0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_0079a5f0
{
public:
    virtual void __stdcall V000() = 0;
    virtual void __stdcall Release() = 0;  // src: GUESS (confidence: low)
    virtual void __stdcall V002() = 0;
    virtual void __stdcall V003() = 0;
    virtual void __stdcall V004() = 0;
    virtual void __stdcall V005() = 0;
    virtual void __stdcall V006() = 0;
    virtual void __stdcall V007() = 0;
    virtual void __stdcall V008() = 0;
    virtual void __stdcall V009() = 0;
    virtual void __stdcall V010() = 0;
    virtual void __stdcall V011() = 0;
    virtual void __stdcall V012() = 0;
    virtual void __stdcall V013() = 0;
    virtual void __stdcall V014() = 0;
    virtual void __stdcall V015() = 0;
    virtual void __stdcall V016() = 0;
    virtual void __stdcall V017() = 0;
    virtual void __stdcall V018() = 0;
    virtual void __stdcall V019() = 0;
    virtual void __stdcall V020() = 0;
    virtual void __stdcall V021() = 0;
    virtual void __stdcall V022() = 0;
    virtual void __stdcall V023() = 0;
    virtual void __stdcall V024() = 0;
    virtual void __stdcall V025() = 0;
    virtual void __stdcall V026() = 0;
    virtual void __stdcall V027() = 0;
    virtual void __stdcall V028() = 0;
    virtual void __stdcall V029() = 0;
    virtual void __stdcall V030() = 0;
    virtual void __stdcall V031() = 0;
    virtual void __stdcall V032() = 0;
    virtual void __stdcall V033() = 0;
    virtual void __stdcall V034() = 0;
    virtual void __stdcall V035() = 0;
    virtual void __stdcall V036() = 0;
    virtual void __stdcall V037() = 0;
    virtual void __stdcall V038() = 0;
    virtual void __stdcall V039() = 0;
    virtual void __stdcall V040() = 0;
    virtual void __stdcall V041() = 0;
    virtual void __stdcall V042() = 0;
    virtual void __stdcall V043() = 0;
    virtual void __stdcall V044() = 0;
    virtual void __stdcall V045() = 0;
    virtual void __stdcall V046() = 0;
    virtual void __stdcall Read(BaseStream_0079a5f0* pkStream) = 0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LentGame_0079a5f0
{
    LentGame_0079a5f0(const LentGame_0079a5f0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~LentGame_0079a5f0()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_0079a5f0* Take()
    {
        Game_0079a5f0* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    Game_0079a5f0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
LentGame_0079a5f0 GetGame_0079a5f0();
// src: GUESS (confidence: low)
struct LentMap_0079a5f0
{
    LentMap_0079a5f0(const LentMap_0079a5f0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~LentMap_0079a5f0()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_0079a5f0* Take()
    {
        Map_0079a5f0* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    Map_0079a5f0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
LentMap_0079a5f0 GetMap_0079a5f0();
// src: GUESS (confidence: low)
struct LentTeam_0079a5f0
{
    LentTeam_0079a5f0(const LentTeam_0079a5f0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~LentTeam_0079a5f0()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Team_0079a5f0* Take()
    {
        Team_0079a5f0* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    Team_0079a5f0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f90]
LentTeam_0079a5f0 GetTeam_0079a5f0(int iTeam);
// src: GUESS (confidence: low)
struct LentPlayer_0079a5f0
{
    LentPlayer_0079a5f0(const LentPlayer_0079a5f0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~LentPlayer_0079a5f0()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_0079a5f0* Take()
    {
        Player_0079a5f0* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    Player_0079a5f0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
LentPlayer_0079a5f0 GetPlayer_0079a5f0(int iPlayer);
// Zlib's work area, only the part this needs.
// src: LIB (zlib)
struct Packer_0079a5f0
{
    unsigned char* m_pucNext;
    unsigned int m_uiAvailable;
    int m_ai08[12];
};
// The checksum of everything that went through.
// src: GUESS (confidence: low)
class Checksum_0079a5f0
{
public:
    // src: GUESS (confidence: low) [0x004858f0]
    void Finish();
    unsigned int m_aui00[22];  // src: GUESS (confidence: low)
    unsigned char m_aucDigest[16];  // src: GUESS (confidence: low)
    int m_i68;
};
// src: GUESS (confidence: low) [0x0080e932]
int EndUnpacking_0079a5f0(void* pvPacker);
// src: GUESS (confidence: low) [0x0080e92c]
int EndPacking_0079a5f0(void* pvPacker);
// src: GUESS (confidence: low) [0x00485790]
String_0079a5f0 WriteDigest_0079a5f0(const unsigned char* pucDigest);
// src: EXE [0x009a713a]
extern const char g_szEmpty_009a713a[];
// The base's destructor puts its own virtual table back.
// src: GUESS (confidence: low)
class BaseStream_0079a5f0
{
public:
    // src: GUESS (confidence: low) [0x00478b10]
    virtual ~BaseStream_0079a5f0();
    char m_ac04[0x10];
};
// A stream that packs or unpacks what another stream gets or gives.
// src: GUESS (confidence: low)
class PackedStream_0079a5f0 : public BaseStream_0079a5f0
{
public:
    // src: GUESS (confidence: low) [0x00799570]
    PackedStream_0079a5f0(FDataStream* pkStream, bool bReading, bool bChecksum);
    // src: GUESS (confidence: low)
    virtual __forceinline ~PackedStream_0079a5f0()
    {
        if (m_bStarted)
        {
            if (m_bReading)
                EndUnpacking_0079a5f0(&m_kPacker);
            else
                EndPacking_0079a5f0(&m_kPacker);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline String_0079a5f0 GetChecksum()
    {
        if (m_bChecksum)
        {
            m_kChecksum.Finish();
            return WriteDigest_0079a5f0(m_kChecksum.m_aucDigest);
        }
        return String_0079a5f0(g_szEmpty_009a713a);
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetAvailable() const { return m_kPacker.m_uiAvailable; }
    FDataStream* m_pkStream;  // src: GUESS (confidence: low)
    bool m_bChecksum;  // src: GUESS (confidence: low)
    Checksum_0079a5f0 m_kChecksum;  // src: GUESS (confidence: low)
    Packer_0079a5f0 m_kPacker;  // src: GUESS (confidence: low)
    unsigned char m_aucBuffer[0x10000];  // src: GUESS (confidence: low)
    bool m_bStarted;  // src: GUESS (confidence: low)
    bool m_bReading;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0079a5f0]
bool __stdcall ReadGame_0079a5f0(FDataStream* pkStream)
{
    unsigned int uiVersion;
    pkStream->ReadInt((int*)&uiVersion);
    PackedStream_0079a5f0 kPacked(pkStream, true, true);
    Game_0079a5f0* pkGame = GetGame_0079a5f0().Take();
    bool bReadRest = false;
    pkGame->Read(&kPacked);
    Map_0079a5f0* pkMap = GetMap_0079a5f0().Take();
    pkMap->Read(&kPacked);
    for (int i = 0; i < 64; ++i)
    {
        Team_0079a5f0* pkTeam = GetTeam_0079a5f0(i).Take();
        pkTeam->Read(&kPacked);
        pkTeam->Release();
    }
    for (int i = 0; i < 64; ++i)
    {
        Player_0079a5f0* pkPlayer = GetPlayer_0079a5f0(i).Take();
        pkPlayer->Read(&kPacked);
        pkPlayer->Release();
    }
    pkMap->Prepare();
    if (uiVersion >= 2 || (uiVersion == 1 && kPacked.GetAvailable() != 0))
    {
        bReadRest = true;
        pkGame->ReadRest(&kPacked);
    }
    Map_0079a5f0* pkSameMap = GetMap_0079a5f0().Take();
    pkSameMap->Finish();
    pkSameMap->Release();
    pkMap->Release();
    if (uiVersion <= 1 && !bReadRest)
        pkGame->ReadRest((BaseStream_0079a5f0*)pkStream);
    pkGame->SetLoaded(1);
    kPacked.GetChecksum();
    pkGame->Release();
    return true;
}
