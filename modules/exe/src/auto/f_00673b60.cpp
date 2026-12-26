// c5d-cflags: -/EHsc -/GL
// Goes through what the unit or city on the screen has waiting: lets its owner go on if nothing holds the game up, then does
// each of the tasks that are marked and takes their marks away, and with a new turn takes all of them away.
#include <vector>
#include "FCriticalSection.h"
#include "MessageHandlers.h"
// src: GUESS (confidence: low)
class Player_00673b60
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual bool __stdcall IsActive();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual bool __stdcall IsTurnActive();
};
// src: GUESS (confidence: low)
class Net_00673b60
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual void __stdcall Func0cc();
    virtual void __stdcall Func0d0();
    virtual void __stdcall Func0d4();
    virtual void __stdcall Func0d8();
    virtual void __stdcall Func0dc();
    virtual void __stdcall Func0e0();
    virtual void __stdcall Func0e4();
    virtual void __stdcall Func0e8();
    virtual void __stdcall Func0ec();
    virtual void __stdcall Func0f0();
    virtual void __stdcall Func0f4();
    virtual void __stdcall Func0f8();
    virtual void __stdcall Func0fc();
    virtual void __stdcall Func100();
    virtual void __stdcall Func104();
    virtual bool __stdcall HasFeature(unsigned int uiFeature);
};
// src: GUESS (confidence: low)
class Game_00673b60
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual int __stdcall GetActivePlayer();
    virtual void __stdcall Func010();
    virtual int __stdcall GetTurn();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual int __stdcall GetPhase();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual bool __stdcall IsPaused();
    virtual void __stdcall Func0d0();
    virtual void __stdcall Func0d4();
    virtual void __stdcall Func0d8();
    virtual void __stdcall Func0dc();
    virtual void __stdcall Func0e0();
    virtual void __stdcall Func0e4();
    virtual void __stdcall Func0e8();
    virtual void __stdcall Func0ec();
    virtual void __stdcall Func0f0();
    virtual void __stdcall Func0f4();
    virtual void __stdcall Func0f8();
    virtual void __stdcall Func0fc();
    virtual void __stdcall Func100();
    virtual void __stdcall Func104();
    virtual void __stdcall Func108();
    virtual void __stdcall Func10c();
    virtual void __stdcall Func110();
    virtual void __stdcall Func114();
    virtual void __stdcall Func118();
    virtual void __stdcall Func11c();
    virtual void __stdcall Func120();
    virtual void __stdcall HoldTurn();
    virtual void __stdcall EndTurn();
};
// src: GUESS (confidence: low)
class PreGame_00673b60
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual void __stdcall Func0cc();
    virtual void __stdcall Func0d0();
    virtual bool __stdcall IsHotSeat();
};
// src: GUESS (confidence: low)
class Map_00673b60
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Update(int iFlags);
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    Handle_0042c640(Handle_0042c640& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_0042c640()
    {
        if (m_pk)
            m_pk->Release();
    }
    Game_00673b60* Detach()
    {
        Game_00673b60* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Game_00673b60* operator->() const { return m_pk; }
    Game_00673b60* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0040c140
{
    Handle_0040c140(Handle_0040c140& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_0040c140()
    {
        if (m_pk)
            m_pk->Release();
    }
    Player_00673b60* Detach()
    {
        Player_00673b60* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Player_00673b60* operator->() const { return m_pk; }
    Player_00673b60* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    Handle_004455d0(Handle_004455d0& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_004455d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    PreGame_00673b60* Detach()
    {
        PreGame_00673b60* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline PreGame_00673b60* operator->() const { return m_pk; }
    PreGame_00673b60* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnedHandle_005d1de0
{
    OwnedHandle_005d1de0(OwnedHandle_005d1de0& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~OwnedHandle_005d1de0()
    {
        if (m_pk)
            m_pk->Release();
    }
    Map_00673b60* Detach()
    {
        Map_00673b60* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Map_00673b60* operator->() const { return m_pk; }
    Map_00673b60* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iPlayer);
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low) [0x006c7f60]
OwnedHandle_005d1de0 CreateHandle_005d1de0();
// src: GUESS (confidence: low) [0x006661b0]
Net_00673b60* __stdcall GetNet_00667150(Player_00673b60* pkPlayer);
// src: GUESS (confidence: low)
template <class T> class Ref_00673b60
{
public:
    __forceinline explicit Ref_00673b60(T* pk) : m_pk(pk) {}
    __forceinline ~Ref_00673b60()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline T* operator->() const { return m_pk; }
    __forceinline T* Get() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Interface_00673b60
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual void Func020();
    virtual void Func024();
    virtual void Func028();
    virtual void Func02c();
    virtual void Func030();
    virtual void Func034();
    virtual void Func038();
    virtual void Func03c();
    virtual void Func040();
    virtual void Func044();
    virtual void Func048();
    virtual void Func04c();
    virtual void Func050();
    virtual void Func054();
    virtual void Func058();
    virtual void Func05c();
    virtual void Func060();
    virtual void Func064();
    virtual void Func068();
    virtual void Func06c();
    virtual void Func070();
    virtual void Func074();
    virtual void Func078();
    virtual void Func07c();
    virtual void Func080();
    virtual void Func084();
    virtual void Func088();
    virtual void Func08c();
    virtual void Func090();
    virtual void Func094();
    virtual void Func098();
    virtual void Func09c();
    virtual void Func0a0();
    virtual void Func0a4();
    virtual void Func0a8();
    virtual void Func0ac();
    virtual void Func0b0();
    virtual void Func0b4();
    virtual void Func0b8();
    virtual void Func0bc();
    virtual void Func0c0();
    virtual void Func0c4();
    virtual void Func0c8();
    virtual void Func0cc();
    virtual void Func0d0();
    virtual void Func0d4();
    virtual void Func0d8();
    virtual void Func0dc();
    virtual void Func0e0();
    virtual void Func0e4();
    virtual void Func0e8();
    virtual void Func0ec();
    virtual void Func0f0();
    virtual void Func0f4();
    virtual void Func0f8();
    virtual void Func0fc();
    virtual void Func100();
    virtual void Func104();
    virtual void Func108();
    virtual void Func10c();
    virtual void Func110();
    virtual void Func114();
    virtual void Func118();
    virtual void Func11c();
    virtual void Func120();
    virtual void Func124();
    virtual void Func128();
    virtual void Func12c();
    virtual void Func130();
    virtual void Func134();
    virtual void Func138();
    virtual void Func13c();
    virtual void Func140();
    virtual void Func144();
    virtual void Func148();
    virtual void Func14c();
    virtual void Func150();
    virtual void Func154();
    virtual void Func158();
    virtual void Func15c();
    virtual void Func160();
    virtual void Func164();
    virtual void Func168();
    virtual void Func16c();
    virtual void Func170();
    virtual void Func174();
    virtual void Func178();
    virtual void Func17c();
    virtual void Func180();
    virtual void Func184();
    virtual void Func188();
    virtual void Func18c();
    virtual void Func190();
    virtual void Func194();
    virtual void Func198();
    virtual void Func19c();
    virtual void Func1a0();
    virtual void Func1a4();
    virtual void Func1a8();
    virtual void Func1ac();
    virtual void Func1b0();
    virtual void Func1b4();
    virtual void Func1b8();
    virtual void Func1bc();
    virtual void Func1c0();
    virtual void Func1c4();
    virtual void Func1c8();
    virtual void Func1cc();
    virtual void Func1d0();
    virtual void Func1d4();
    virtual void Func1d8();
    virtual void Func1dc();
    virtual void Func1e0();
    virtual void Func1e4();
    virtual void Func1e8();
    virtual void Func1ec();
    virtual void Func1f0();
    virtual void Func1f4();
    virtual void Func1f8();
    virtual void Func1fc();
    virtual void Func200();
    virtual void Func204();
    virtual void Func208();
    virtual void Func20c();
    virtual void Func210();
    virtual void Func214();
    virtual void Func218();
    virtual void Func21c();
    virtual void Func220();
    virtual void Func224();
    virtual void Func228();
    virtual void Func22c();
    virtual void Func230();
    virtual void Func234();
    virtual void Func238();
    virtual void Func23c();
    virtual void Func240();
    virtual void Func244();
    virtual void Func248();
    virtual void Func24c();
    virtual void Func250();
    virtual void Func254();
    virtual void Func258();
    virtual void Func25c();
    virtual void Func260();
    virtual void Func264();
    virtual void Func268();
    virtual void Func26c();
    virtual void Func270();
    virtual void Func274();
    virtual void Func278();
    virtual void Func27c();
    virtual void Func280();
    virtual void Func284();
    virtual void Func288();
    virtual void Func28c();
    virtual void Func290();
    virtual void Func294();
    virtual void Func298();
    virtual void Func29c();
    virtual void Func2a0();
    virtual void Func2a4();
    virtual void Func2a8();
    virtual void Func2ac();
    virtual void Func2b0();
    virtual void Func2b4();
    virtual void Func2b8();
    virtual void Func2bc();
    virtual void Func2c0();
    virtual void Func2c4();
    virtual void Func2c8();
    virtual void Func2cc();
    virtual void Func2d0();
    virtual void Func2d4();
    virtual void Func2d8();
    virtual void Func2dc();
    virtual void Func2e0();
    virtual void Func2e4();
    virtual void Func2e8();
    virtual void Func2ec();
    virtual void Func2f0();
    virtual void Func2f4();
    virtual void Func2f8();
    virtual void Func2fc();
    virtual void Func300();
    virtual void Func304();
    virtual void Func308();
    virtual void Func30c();
    virtual void Func310();
    virtual void Func314();
    virtual void Func318();
    virtual void Func31c();
    virtual void Func320();
    virtual void Func324();
    virtual void Func328();
    virtual void Func32c();
    virtual void Func330();
    virtual void Func334();
    virtual void Func338();
    virtual void Func33c();
    virtual void Func340();
    virtual void Func344();
    virtual void Func348();
    virtual void Func34c();
    virtual void Func350();
    virtual void Func354();
    virtual void Func358();
    virtual void Func35c();
    virtual void Func360();
    virtual void Func364();
    virtual void Func368();
    virtual void Func36c();
    virtual void Func370();
    virtual void Func374();
    virtual void Func378();
    virtual void Func37c();
    virtual void Func380();
    virtual void Func384();
    virtual void Func388();
    virtual void Func38c();
    virtual void Func390();
    virtual void Func394();
    virtual void Func398();
    virtual void Func39c();
    virtual void Func3a0();
    virtual bool IsBusy();
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0x1460];  // src: GUESS (confidence: low)
    Interface_00673b60* m_pkInterface;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class DoubleBuffer_004c3c40
{
public:
    // src: GUESS (confidence: low) [0x004c3c40]
    bool HasData();
};
// src: GUESS (confidence: low)
class Slot_00672ef0 : public DoubleBuffer_004c3c40
{
public:
    // src: GUESS (confidence: low) [0x00671c60]
    bool IsReady(int iState);
    int m_ai00[0x13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Board_00672ef0
{
public:
    // src: GUESS (confidence: low) [0x00672ef0]
    bool IsCurrentReady();
};
// src: GUESS (confidence: low) [0x02896388]
extern Slot_00672ef0 g_akQueues_02896388[];
// src: GUESS (confidence: low) [0x00668ac0]
void Call_006726b0(void* pArgument);
// src: GUESS (confidence: low) [0x00670490]
void NetUnlock_00670490();
// src: GUESS (confidence: low) [0x006704c0]
void NetUnlock_006704c0();
// src: GUESS (confidence: low) [0x006704f0]
void NetUnlock_006704f0();
// src: GUESS (confidence: low) [0x00670520]
void NetUnlock_00670520();
// src: GUESS (confidence: low) [0x00670550]
void NetUnlock_00670550();
// src: GUESS (confidence: low) [0x00670580]
void NetUnlock_00670580();
// src: GUESS (confidence: low) [0x006705b0]
void NetUnlock_006705b0();
// src: GUESS (confidence: low) [0x006705e0]
void NetUnlock_006705e0();
// src: GUESS (confidence: low) [0x00670610]
void NetUnlock_00670610();
// src: GUESS (confidence: low) [0x00670640]
void NetUnlock_00670640();
// src: GUESS (confidence: low) [0x00670670]
void NetUnlock_00670670();
// Built in f_004b8490.cpp.
// src: LIB [0x004b8490]
template <> std::_Vb_const_iterator<unsigned int, int, std::vector<bool> >&
std::_Vb_const_iterator<unsigned int, int, std::vector<bool> >::operator+=(int);
// src: GUESS (confidence: low)
class Object_006741c0
{
public:
    virtual void Select(int iFlags);
    virtual void Func004();
    virtual void Func008();
    virtual int GetTaskCount();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual void Func020();
    virtual bool IsDead();
    virtual void Func028();
    virtual void Func02c();
    virtual void Func030();
    virtual void Func034();
    virtual void Func038();
    virtual void Func03c();
    virtual void Func040();
    virtual void Func044();
    virtual void Func048();
    virtual void Func04c();
    virtual void Func050();
    virtual void Func054();
    virtual void Func058();
    virtual void Func05c();
    virtual void Func060();
    virtual void Func064();
    virtual void Func068();
    virtual void Func06c();
    virtual void Func070();
    virtual void Func074();
    virtual void Func078();
    virtual void Func07c();
    virtual void Func080();
    virtual bool IsBusy();
    virtual void Func088();
    virtual void Func08c();
    virtual void Func090();
    virtual void Func094();
    virtual void Func098();
    virtual void Func09c();
    virtual void Func0a0();
    virtual void Func0a4();
    virtual void Func0a8();
    virtual void Func0ac();
    virtual void Func0b0();
    virtual void Func0b4();
    virtual void Func0b8();
    virtual void Func0bc();
    virtual void Func0c0();
    virtual void Func0c4();
    virtual void Func0c8();
    virtual void Func0cc();
    virtual int GetMoves();
    virtual void EndMoves(int iFlags);
    virtual void ChangeMoves(int iMoves);
    virtual void Func0dc();
    virtual void Finish(int iFlags);
    virtual void Func0e4();
    virtual void Func0e8();
    virtual void Func0ec();
    virtual void Func0f0();
    virtual void Func0f4();
    virtual bool HasTask(int iTask);
    virtual void SetTask(int iTask, bool bOn);
    virtual void Func100();
    virtual void Func104();
    virtual void Func108();
    virtual void Func10c();
    virtual void Func110();
    virtual void Func114();
    virtual bool IsMoving();
    virtual void Func11c();
    virtual void Func120();
    virtual void Func124();
    virtual void Func128();
    virtual void Func12c();
    virtual bool IsFighting();
    virtual void Func134();
    virtual void Func138();
    virtual void Func13c();
    virtual void Func140();
    virtual void Func144();
    virtual void Func148();
    virtual int GetKind();
    virtual void Func150();
    virtual void Func154();
    virtual void Func158();
    virtual void Func15c();
    virtual void Func160();
    virtual void Func164();
    virtual void Func168();
    virtual void Func16c();
    virtual void Func170();
    virtual void Func174();
    virtual void Func178();
    virtual void Func17c();
    virtual void Func180();
    virtual void Func184();
    virtual void Func188();
    virtual void Func18c();
    virtual void Func190();
    virtual void Func194();
    virtual void Func198();
    virtual void Func19c();
    virtual void Func1a0();
    virtual void Refresh();
    virtual void Func1a8();
    virtual void Func1ac();
    virtual void Func1b0();
    virtual void Func1b4();
    virtual void Func1b8();
    virtual void Func1bc();
    virtual void Func1c0();
    virtual void Func1c4();
    virtual void Func1c8();
    virtual void Func1cc();
    virtual void Func1d0();
    virtual void Func1d4();
    virtual void Func1d8();
    virtual void Func1dc();
    virtual void Func1e0();
    virtual void Func1e4();
    virtual void Func1e8();
    virtual void Func1ec();
    virtual void Func1f0();
    virtual void Func1f4();
    virtual void Func1f8();
    virtual void Func1fc();
    virtual void Func200();
    virtual void Func204();
    virtual void Func208();
    virtual void Func20c();
    virtual void Func210();
    virtual void Func214();
    virtual void Func218();
    virtual void Func21c();
    virtual bool IsHidden();
    // src: GUESS (confidence: low) [0x00673b60]
    void UpdateState();
    // src: GUESS (confidence: low) [0x00672480]
    void Rebuild();
    // src: GUESS (confidence: low) [0x0066dc20]
    void SetPlayer(Player_00673b60* pkPlayer);
    // src: GUESS (confidence: low) [0x0066ce00]
    void FinishUpdate();
    int m_i004;  // src: GUESS (confidence: low)
    char m_ac008[0x80];  // src: GUESS (confidence: low)
    bool m_bHeld;  // src: GUESS (confidence: low)
    char m_ac089[0x103];  // src: GUESS (confidence: low)
    std::vector<bool> m_kTasks;  // src: GUESS (confidence: low)
    char m_ac1a0[0x3c];  // src: GUESS (confidence: low)
    int m_iTurn;  // src: GUESS (confidence: low)
    char m_ac1e0[0x28];  // src: GUESS (confidence: low)
    int m_iModel;  // src: GUESS (confidence: low)
    char m_ac20c[0x928];  // src: GUESS (confidence: low)
    bool m_bPlayerSet;  // src: GUESS (confidence: low)
};

void Object_006741c0::UpdateState()
{
    if (!g_pEngineOwner_0076c1c0->m_pkInterface->IsBusy())
    {
    Ref_00673b60<Game_00673b60> pkGame(CreateHandle_0042c640().Detach());
    if (!pkGame->IsPaused())
    {
    if (m_iModel != 0 && !IsHidden())
        Rebuild();
    bool bHasData = g_akQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].HasData();
    int iPlayer = pkGame->GetActivePlayer();
    if (iPlayer != -1)
    {
        Ref_00673b60<Player_00673b60> pkPlayer(CreateHandle_0040c140(iPlayer).Detach());
        Ref_00673b60<Net_00673b60> pkNet(GetNet_00667150(pkPlayer.Get()));
        bool bWaiting;
        if (pkNet.Get())
        {
            if (pkNet->HasFeature(0xdfa69818))
                bWaiting = g_akQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].IsReady(0x12);
            else
                bWaiting = ((Board_00672ef0*)&g_kMessageHandlers_02895780)->IsCurrentReady();
        }
        else
        {
            bWaiting = g_akQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].IsReady(3);
        }
        if (!IsMoving() && !IsFighting() && !IsDead() && GetKind() != 0xf && !IsBusy() && !bWaiting)
        {
            if (GetMoves() > 0)
            {
                if (!m_bHeld)
                {
                    ChangeMoves(-1);
                    if (GetMoves() == 0)
                    {
                        Finish(0);
                        pkGame->HoldTurn();
                        if (GetTaskCount() == 0 && pkPlayer->IsActive())
                            EndMoves(1);
                    }
                }
            }
            else
            {
                pkGame->EndTurn();
            }
            if (HasTask(0) && pkPlayer->IsTurnActive())
                Select(0);
        }
        if (pkGame->GetPhase() == 1 && CreateHandle_004455d0()->IsHotSeat())
            pkGame->EndTurn();
    }
    if (!m_bPlayerSet)
    {
        Ref_00673b60<Player_00673b60> pkPlayer(CreateHandle_0040c140(iPlayer).Detach());
        SetPlayer(pkPlayer.Get());
        m_bPlayerSet = true;
    }
    if (HasTask(0x1f))
    {
        Refresh();
        SetTask(0x1f, false);
    }
    if (HasTask(0x12))
    {
        if (!bHasData)
        {
            int iArgument = 0;
            Call_006726b0(&iArgument);
            SetTask(0x12, false);
        }
        SetTask(0x15, false);
    }
        if (HasTask(0x15))
        {
            NetUnlock_00670490();
            SetTask(0x15, false);
        }
        if (HasTask(0x16))
        {
            NetUnlock_006704c0();
            SetTask(0x16, false);
        }
        if (HasTask(0x13))
        {
            NetUnlock_006704f0();
            SetTask(0x13, false);
        }
        if (HasTask(0x8))
        {
            NetUnlock_00670520();
            SetTask(0x8, false);
        }
        if (HasTask(0xb))
        {
            NetUnlock_00670550();
            SetTask(0xb, false);
        }
        if (HasTask(0xd))
        {
            NetUnlock_00670580();
            SetTask(0xd, false);
        }
        if (HasTask(0x18))
        {
            NetUnlock_006705b0();
            SetTask(0x18, false);
        }
        if (HasTask(0x20))
        {
            NetUnlock_006705e0();
            SetTask(0x20, false);
        }
    if (HasTask(0x21))
    {
        Ref_00673b60<Map_00673b60> pkMap(CreateHandle_005d1de0().Detach());
        pkMap->Update(0);
        SetTask(0x21, false);
    }
        if (HasTask(0x22))
        {
            NetUnlock_00670610();
            SetTask(0x22, false);
        }
        if (HasTask(0x23))
        {
            NetUnlock_00670640();
            SetTask(0x23, false);
        }
        if (HasTask(0x24))
        {
            NetUnlock_00670670();
            SetTask(0x24, false);
        }
    if (m_iTurn != pkGame->GetTurn())
    {
        for (unsigned int i = 0; i < 0x25; ++i)
        {
            if (m_kTasks[i])
                SetTask(i, false);
        }
        m_iTurn = pkGame->GetTurn();
    }
    FinishUpdate();
    }
    }
}
