#define V4(n) virtual void n##_0() = 0; virtual void n##_1() = 0; virtual void n##_2() = 0; virtual void n##_3() = 0;
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)
#define V64(n) V16(n##_0) V16(n##_1) V16(n##_2) V16(n##_3)
#define S1(n) virtual void __stdcall n() = 0;
#define S4(n) S1(n##_0) S1(n##_1) S1(n##_2) S1(n##_3)
#define S16(n) S4(n##_0) S4(n##_1) S4(n##_2) S4(n##_3)

// src: GUESS (confidence: low) [0x00667c50]
extern const char g_szEmpty_0096df0e[];

// src: GUESS (confidence: low) [0x00667c50]
class Leader_00667c50
{
public:
    S1(a00)
    // src: GUESS (confidence: medium) [0x00667c50]
    virtual void __stdcall Release() = 0;
    S1(a02)
    // src: GUESS (confidence: low) [0x00667c50]
    virtual int __stdcall GetValue0C(int type, int index, const char* text) = 0;
};

// src: GUESS (confidence: low) [0x00667c50]
class Player_00667c50
{
public:
    S1(a00)
    // src: GUESS (confidence: medium) [0x00667c50]
    virtual void __stdcall Release() = 0;
    S4(a02)
    // src: GUESS (confidence: low) [0x00667c50]
    virtual bool __stdcall GetFlag18() = 0;
    S16(a07) S1(a17)
    // src: GUESS (confidence: low) [0x00667c50]
    virtual int __stdcall GetValue60(int kind, int value, int type, int index) = 0;
    S16(a19) S4(a29) S4(a2d) S4(a31) S1(a35)
    // src: GUESS (confidence: low) [0x00667c50]
    virtual Leader_00667c50* __stdcall GetLeader() = 0;
};

// Owning handle returned by CreatePlayerHandle_00667c50.
// src: GUESS (confidence: low) [0x006c7fd0]
struct PlayerHandle_00667c50
{
    PlayerHandle_00667c50(const PlayerHandle_00667c50& other);
    ~PlayerHandle_00667c50()
    {
        if (m_object)
            m_object->Release();
    }
    // src: GUESS (confidence: medium)
    Player_00667c50* Detach()
    {
        Player_00667c50* p = m_object;
        m_object = 0;
        return p;
    }

    // src: GUESS (confidence: medium)
    Player_00667c50* m_object;
};

// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_00667c50 CreatePlayerHandle_00667c50(int player);

// src: GUESS (confidence: low) [0x00667c50]
class EngineUtility_00667c50
{
public:
    V64(a0) V64(a1) V16(a2) V16(a3) V16(a4) V4(a5) V4(a6)
    // src: GUESS (confidence: low) [0x00667c50]
    virtual void SetValue2E0(int value) = 0;
};

// src: GUESS (confidence: low) [0x00667c50]
struct EngineOwner_00667c50
{
    char m_pad0000[0x1460];
    // src: GUESS (confidence: low)
    EngineUtility_00667c50* m_pEngineUtility; // +0x1460

    // src: GUESS (confidence: low)
    EngineUtility_00667c50* GetEngineUtility() const { return m_pEngineUtility; }
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_00667c50* g_pEngineOwner_00667c50;

// Looks up a value on the player's leader object and hands the result to the engine utility.
// src: GUESS (confidence: low) [0x00667c50]
void __stdcall ShowLeaderValue_00667c50(int playerId)
{
    Player_00667c50* player = CreatePlayerHandle_00667c50(playerId).Detach();
    if (!player->GetFlag18())
    {
        Leader_00667c50* leader = player->GetLeader();
        int value = leader->GetValue0C(30, -1, g_szEmpty_0096df0e);
        g_pEngineOwner_00667c50->GetEngineUtility()->SetValue2E0(player->GetValue60(10, value, 31, -1));
        leader->Release();
    }
    player->Release();
}
