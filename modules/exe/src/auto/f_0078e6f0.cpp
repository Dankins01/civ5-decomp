// c5d-cflags: -/EHsc -/GL
// A player in a late enough era gets songs of the other players that their team has met: how many depends on how far
// they are from the era that the settings name.
// src: GUESS (confidence: low)
class Player_0078e6f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHuman();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsBarbarian();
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
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsMinorCiv();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsAlive();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetID();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCurrentEra();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();
};
// src: GUESS (confidence: low)
class Team_0078e6f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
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
    virtual bool __stdcall IsHasMet(int iTeam);
};
// src: GUESS (confidence: low)
class Dll_0078e6f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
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
    virtual int __stdcall GetInfoTypeForString(const char* szType, bool bHideAssert);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumEraInfos();
};
// What the game's libraries hand out: whoever takes it over empties it.
template <class T>
// src: GUESS (confidence: low)
class Lent_0078e6f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_0078e6f0()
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
class Handle_0078e6f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Handle_0078e6f0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_0078e6f0(const Lent_0078e6f0<T>& k) : m_pk(const_cast<Lent_0078e6f0<T>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_0078e6f0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
Lent_0078e6f0<Player_0078e6f0> CreatePlayer_0078e6f0(int iPlayer);
// src: GUESS (confidence: low) [0x006c7f90]
Lent_0078e6f0<Team_0078e6f0> CreateTeam_0078e6f0(int iTeam);
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_0078e6f0<Dll_0078e6f0> CreateDll_0078e6f0();
// src: GUESS (confidence: low)
struct Text_0078e6f0
{
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_szText)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_szText; }
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_0078e6f0
{
    Text_0078e6f0 m_strEra;  // src: GUESS (confidence: low)
    int m_iPerEra;  // src: GUESS (confidence: low)
    int m_iLimit;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Engine_00665d50
{
    char m_ac0000[0x4214];  // src: GUESS (confidence: low)
    Settings_0078e6f0 m_kSharing;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class EntryList_00790300
{
public:
    // src: GUESS (confidence: low) [0x00790300]
    void FilterByOwner();
    // src: GUESS (confidence: low) [0x00790500]
    int CopyFrom(const EntryList_00790300& kOther, int iCount);
    int m_ai00[5];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_ai18[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_0078e6f0
{
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    EntryList_00790300 m_akLists[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0078e6f0
{
    Node_0078e6f0* m_pkNext;  // src: GUESS (confidence: low)
    Node_0078e6f0* m_pkPrevious;  // src: GUESS (confidence: low)
    Record_0078e6f0 m_kRecord;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Records_0078e6f0
{
public:
    // src: GUESS (confidence: low) [0x0078e6c0]
    Record_0078e6f0* Find(int iPlayer);
    // src: GUESS (confidence: low) [0x0078e6f0]
    void Share(int iPlayer, int iKind);

    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_0078e6f0* m_pkHead;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline bool CanReceive_0078e6f0(const Handle_0078e6f0<Player_0078e6f0>& pOther, int iPlayer,
                                       const Handle_0078e6f0<Team_0078e6f0>& pTeam)
{
    return pOther->GetID() != iPlayer && pOther->IsAlive() && !pOther->IsMinorCiv() && !pOther->IsBarbarian() && pTeam->IsHasMet(pOther->GetTeam());
}

void Records_0078e6f0::Share(int iPlayer, int iKind)
{
    for (Node_0078e6f0* pkNode = m_pkHead->m_pkNext; pkNode != m_pkHead; pkNode = pkNode->m_pkNext)
    {
        if (iPlayer != pkNode->m_kRecord.m_iPlayer)
            continue;
    Handle_0078e6f0<Player_0078e6f0> pPlayer(CreatePlayer_0078e6f0(iPlayer));
    if (pPlayer->IsHuman())
    {
        EntryList_00790300& kList = pkNode->m_kRecord.m_akLists[iKind];
        Handle_0078e6f0<Team_0078e6f0> pTeam(CreateTeam_0078e6f0(pPlayer->GetTeam()));
        const int iEra = pPlayer->GetCurrentEra();
        const Settings_0078e6f0& kSettings = g_pkEngine_00665d50->m_kSharing;
        if (kSettings.m_strEra.GetLength() > 0)
        {
        const int iEras = CreateDll_0078e6f0()->GetNumEraInfos();
        if (iEras != 0)
        {
            int iFrom = CreateDll_0078e6f0()->GetInfoTypeForString(kSettings.m_strEra.c_str(), true);
            if (iFrom == -1)
                iFrom = CreateDll_0078e6f0()->GetNumEraInfos() / 2;
            if (iEra >= iFrom)
            {
                const int iCount = kList.m_iCount;
                int iPart = (iFrom - iEra + 1) * kSettings.m_iPerEra;
                if (iPart > kSettings.m_iLimit)
                    iPart = kSettings.m_iLimit;
                if (iPart > 0)
                {
                    const int iTotal = iCount * 100 / iPart / 100 + 1;
                    kList.FilterByOwner();
                    int iPlayers = 0;
                    for (int i = 0; i < 64; ++i)
                    {
                        Handle_0078e6f0<Player_0078e6f0> pOther(CreatePlayer_0078e6f0(i));
                        if (CanReceive_0078e6f0(pOther, iPlayer, pTeam))
                            ++iPlayers;
                    }
                    if (iPlayers != 0)
                    {
                        int iEach = iTotal / iPlayers;
                        if (iEach < 1)
                            iEach = 1;
                        int iDone = 0;
                        int iRounds = 3;
                        while (iDone < iTotal && iRounds--)
                        {
                            for (int i = 0; i < 64 && iDone < iTotal; ++i)
                            {
                                Handle_0078e6f0<Player_0078e6f0> pOther(CreatePlayer_0078e6f0(i));
                                if (CanReceive_0078e6f0(pOther, iPlayer, pTeam))
                                {
                                    Record_0078e6f0* pkOther = Find(i);
                                    if (pkOther != 0)
                                    {
                                        int iTake = iEach;
                                        if (iDone + iEach > iTotal)
                                            iTake = iTotal - iDone;
                                        iDone += kList.CopyFrom(pkOther->m_akLists[0], iTake);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        }
    }
        return;
    }
}
