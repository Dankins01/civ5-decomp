// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// c5d-review: __declspec(noalias) on the list's _Incsize and a push_back written out as __forceinline: both stand for what the
// c5d-review: linker of the original knew or decided; the code doesn't fit without them.
// Decides which mods the next game uses: those of the host that everybody has. Then loads them and tells the others.
#include <list>
#include <string>

// src: SDK [0x00939414]
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long volatile* plAddend, long lValue);
// src: GUESS (confidence: low) [0x0042f320]
void SetTimeoutCheck_0042f320(bool bCheck);

// The identity of an interface.
// src: GUESS (confidence: low)
struct InterfaceId_007cbdc0
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x009bfdf8]
extern const InterfaceId_007cbdc0 g_kPackageId_007ce000;

// src: GUESS (confidence: low)
struct ListItem_007b0750
{
    int m_aiData[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::list<ListItem_007b0750> List_007b0750;
// src: GUESS (confidence: low)
struct ListItem_005cd6b0
{
    int m_aiData[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::list<ListItem_005cd6b0> List_005cd6b0;
// Built in files of their own.
// src: LIB [0x006237d0]
template <> List_007b0750::list();
// src: LIB [0x005cd6b0]
template <> void List_007b0750::_Incsize(size_type);
// src: LIB [0x005cd6b0]
template <> __declspec(noalias) void List_005cd6b0::_Incsize(size_type);
// src: LIB
template <> __forceinline void List_005cd6b0::push_back(const ListItem_005cd6b0& kValue)
{
    _Nodeptr& rpkLast = _Prevnode(_Myhead);
    const _Nodeptr pkPrevious = rpkLast;
    const _Nodeptr pkNew = _Alnod.allocate(1);
    _Alptr.construct(&_Nextnode(pkNew), _Myhead);
    _Alptr.construct(&_Prevnode(pkNew), pkPrevious);
    _Alval.construct(&_Myval(pkNew), kValue);
    _Incsize(1);
    rpkLast = pkNew;
    _Nextnode(_Prevnode(pkNew)) = pkNew;
}
// src: GUESS (confidence: low)
class KeyList_00623800
{
public:
    // src: GUESS (confidence: low) [0x00623800]
    bool Add(const int& rkKey);
};

// src: GUESS (confidence: low)
class Package_007ce000
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual ListItem_007b0750 __stdcall GetId();
};
// src: GUESS (confidence: low)
class Item_007ce000
{
public:
    // src: GUESS (confidence: low)
    virtual Package_007ce000* __stdcall GetInterface(InterfaceId_007cbdc0 kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Packages_007ce000
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual bool __stdcall HasNext();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual Item_007ce000* __stdcall GetNext();
};
// src: GUESS (confidence: low)
class PreGame_007cd3d0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText044(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall ResetPackages();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual bool __stdcall HasPackage(int iPlayer, const ListItem_007b0750& kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag0c4();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag0c8(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0fc();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText100(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused104();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused108();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused110();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused114();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused118();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused120();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused124();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused128();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused130();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused134();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused138();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused140();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused144();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused148();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused150();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused154();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused158();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused160();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused164();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused168();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused170();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused174();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused178();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused180();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused184();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused188();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused190();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused194();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused198();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText1d0(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall AddPackage(const ListItem_007b0750& kId, int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused200();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused204();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused208();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20c();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue210(int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused214();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused218();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused220();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused224();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused228();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused230();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused234();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused238();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused240();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText244(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused248();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused250();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused254();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused258();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused260();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused264();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused268();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused270();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused274();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused278();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused280();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused284();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused288();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused290();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused294();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused298();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused300();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused304();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused308();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused310();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused314();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused318();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused320();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused324();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused328();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32c();
    // src: GUESS (confidence: low)
    virtual Packages_007ce000* __stdcall GetOwnPackages();
    // src: GUESS (confidence: low)
    virtual Packages_007ce000* __stdcall GetPackages(int iPlayer);
};
// What the game's libraries hand out: whoever takes it over empties it.
template <class T>
// src: GUESS (confidence: low)
class Lent_007cd3d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_007cd3d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
template <class T>
// src: GUESS (confidence: low)
class Handle_007cd3d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Handle_007cd3d0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_007cd3d0(const Lent_007cd3d0<T>& k) : m_pk(const_cast<Lent_007cd3d0<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_007cd3d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Lent_007cd3d0<PreGame_007cd3d0> GetPreGame_007cd3d0();

// src: GUESS (confidence: low)
class Host_006ca4e0
{
public:
    // src: GUESS (confidence: low) [0x007d37b0]
    int GetVal();
    // src: GUESS (confidence: low) [0x007d30f0]
    int IsSlotReady(int iSlot);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_006ca4e0* g_pkHost_007cd3d0;
// src: GUESS (confidence: low)
class Results_007cd3d0
{
public:
    // src: GUESS (confidence: low)
    struct Item
    {
        int m_ai[17];
    };
    std::list<Item> m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_007cd3d0
{
public:
    // src: GUESS (confidence: low) [0x007b47c0]
    bool Search(List_007b0750* pkKeys, std::list<Results_007cd3d0::Item>* pkResults, int iFirst, int iSecond);
};
// src: GUESS (confidence: low)
struct EngineOwner_007cd3d0
{
    int m_ai000[687];
    Loader_007cd3d0 m_kLoader;  // +0xabc, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_007cd3d0* g_pkOwner_007cd3d0;

// src: GUESS (confidence: low)
struct Record_007cd3d0
{
    // src: GUESS (confidence: low)
    Record_007cd3d0(int iSize, int iType) : m_iSize(iSize), m_iType(iType), m_i08(0), m_i0c(0) {}
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bank_007cd3d0
{
    long m_lUsed;  // src: GUESS (confidence: low)
    char m_ac04[0x7c];
    char m_acData[0x400000];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ring_007cd3d0
{
    Bank_007cd3d0 m_akBanks[2];  // src: GUESS (confidence: low)
    unsigned int m_uiBank;  // +0x800100, src: GUESS (confidence: low)
    char m_ac800104[0x7c];
};
// src: GUESS (confidence: low) [0x01894600]
extern Ring_007cd3d0 g_akRings_007cd3d0[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iRing_007cd3d0;

// src: GUESS (confidence: low)
static __forceinline bool HasMore(Packages_007ce000* pk)
{
    return pk && pk->HasNext();
}

// src: GUESS (confidence: low)
class Message_007cd3d0
{
public:
    // src: GUESS (confidence: low) [0x007cd3d0]
    void Execute(int iPlayer);
};

void Message_007cd3d0::Execute(int iPlayer)
{
    SetTimeoutCheck_0042f320(false);
    List_007b0750 kLocal;
    {
        Handle_007cd3d0<PreGame_007cd3d0> kPreGame(GetPreGame_007cd3d0());
        List_007b0750 kCommon;
        List_005cd6b0 kHost;
        const int iHost = g_pkHost_007cd3d0->GetVal();
        Handle_007cd3d0<Packages_007ce000> kHostPackages(kPreGame->GetPackages(iHost));
        while (HasMore(kHostPackages.m_pk))
        {
            Item_007ce000* pkItem = kHostPackages->GetNext();
            if (pkItem != 0)
            {
                Package_007ce000* pkPackage = pkItem->GetInterface(g_kPackageId_007ce000);
                pkItem->Release();
                if (pkPackage != 0)
                {
                    kHost.push_back((const ListItem_005cd6b0&)pkPackage->GetId());
                    pkPackage->Release();
                }
            }
        }
        if (kPreGame->IsFlag0c4())
        {
            for (List_005cd6b0::iterator it = kHost.begin(); it != kHost.end(); ++it)
                ((KeyList_00623800&)kCommon).Add(it->m_aiData[0]);
        }
        else
        {
            for (List_005cd6b0::iterator it = kHost.begin(); it != kHost.end(); ++it)
            {
                bool bCommon = true;
                for (int i = 0; i < 64; ++i)
                {
                    if (i != iHost && kPreGame->IsFlag0c8(i) && g_pkHost_007cd3d0->IsSlotReady(i) && !kPreGame->HasPackage(i, (const ListItem_007b0750&)*it))
                    {
                        bCommon = false;
                        break;
                    }
                }
                if (bCommon)
                    ((KeyList_00623800&)kCommon).Add(it->m_aiData[0]);
            }
        }
        kPreGame->ResetPackages();
        for (List_007b0750::iterator it = kCommon.begin(); it != kCommon.end(); ++it)
            kPreGame->AddPackage(*it, 1);
        Handle_007cd3d0<Packages_007ce000> kOwnPackages(kPreGame->GetOwnPackages());
        while (HasMore(kOwnPackages.m_pk))
        {
            Item_007ce000* pkItem = kOwnPackages->GetNext();
            if (pkItem != 0)
            {
                Package_007ce000* pkPackage = pkItem->GetInterface(g_kPackageId_007ce000);
                pkItem->Release();
                if (pkPackage != 0)
                {
                    kLocal.push_back(pkPackage->GetId());
                    pkPackage->Release();
                }
            }
        }
    }
    Loader_007cd3d0& kLoader = g_pkOwner_007cd3d0->m_kLoader;
    std::list<Results_007cd3d0::Item> kResults;
    kLoader.Search(&kLocal, &kResults, 1, 0);
    {
        Handle_007cd3d0<PreGame_007cd3d0> kPreGame(GetPreGame_007cd3d0());
        for (int i = 0; i < 64; ++i)
        {
            kPreGame->SetText1d0(i, kPreGame->GetText044(i));
            kPreGame->SetText244(i, kPreGame->GetText100(i));
        }
        kPreGame->SetValue210(1);
    }
    Ring_007cd3d0& kRing = g_akRings_007cd3d0[g_iRing_007cd3d0];
    Bank_007cd3d0* pkBank = &kRing.m_akBanks[kRing.m_uiBank & 1];
    void* pRecord = pkBank->m_acData + InterlockedExchangeAdd(&pkBank->m_lUsed, 0x80);
    new (pRecord) Record_007cd3d0(0x80, 0x8b);
}
