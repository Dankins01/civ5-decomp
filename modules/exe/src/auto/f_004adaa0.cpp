// Calls slot 4 on all 64 player objects, passes a value from the CreateHandle_005d1de0 object
// to the game object, then resets the network state unless flag 02dd2f5f is set without flag
// 02dd2f5b.
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x007bf020]
bool GetFlag_02dd2f5f();
// src: GUESS (confidence: low) [0x007bf2d0]
bool GetFlag_02dd2f5b();
// src: GUESS (confidence: low) [0x007d12e0]
void ResetNetState_007d12e0();

// The object behind CreateHandle_005d1de0 (see f_006c7f60.cpp).
// src: GUESS (confidence: low)
class Object_005d1de0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue20();
};

// The handle CreateHandle_005d1de0 returns, as seen by a caller: it releases its object when
// destroyed. Named apart from f_006c7f60.cpp's declaration, which has no destructor, so the
// two definitions don't clash in the whole-program build.
// src: GUESS (confidence: low)
struct OwnedHandle_005d1de0
{
    OwnedHandle_005d1de0(const OwnedHandle_005d1de0& other);
    ~OwnedHandle_005d1de0()
    {
        if (m_object)
            m_object->Release();
    }
    Object_005d1de0* Detach()
    {
        Object_005d1de0* p = m_object;
        m_object = 0;
        return p;
    }

    // src: GUESS (confidence: low)
    Object_005d1de0* m_object;
};

// src: GUESS (confidence: low) [0x006c7f60]
OwnedHandle_005d1de0 CreateHandle_005d1de0();

// src: GUESS (confidence: low) [0x004adaa0]
void ResetPlayers_004adaa0()
{
    for (int i = 0; i < 64; ++i)
    {
        PlayerObject_0040c140* player = CreateHandle_0040c140(i).Detach();
        player->DoAction10();
        player->Release();
    }
    Object_005d1de0* object = CreateHandle_005d1de0().Detach();
    GameObject_0042c640* game = CreateHandle_0042c640().Detach();
    game->SetValueA4(object->GetValue20());
    if (!GetFlag_02dd2f5f() || GetFlag_02dd2f5b())
        ResetNetState_007d12e0();
    game->Release();
    object->Release();
}
