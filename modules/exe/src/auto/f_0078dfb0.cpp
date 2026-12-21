#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low)
class Object_006c8e00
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
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual bool __stdcall CheckValue28(int value);
};

// Owning handle returned by CreateHandle_006c8e00.
// src: GUESS (confidence: low) [0x006c7f90]
struct Handle_006c8e00
{
    Handle_006c8e00(const Handle_006c8e00& other);
    ~Handle_006c8e00()
    {
        if (m_object)
            m_object->Release();
    }
    Object_006c8e00* Detach()
    {
        Object_006c8e00* p = m_object;
        m_object = 0;
        return p;
    }

    Object_006c8e00* m_object;
};

// src: GUESS (confidence: low) [0x006c7f90]
Handle_006c8e00 CreateHandle_006c8e00(int key);

// Looks up the object for the game's value 0x10 and asks it (slot 10) about the given
// player's value 0x78. False for player -1.
// src: GUESS (confidence: low) [0x0078dfb0]
bool __stdcall CheckPlayer_0078dfb0(int iPlayer)
{
    if (iPlayer == -1)
        return false;
    GameObject_0042c640* game = CreateHandle_0042c640().Detach();
    int iGameValue = game->GetValue10();
    PlayerObject_0040c140* player = CreateHandle_0040c140(iPlayer).Detach();
    int iPlayerValue = player->GetValue78();
    Object_006c8e00* object = CreateHandle_006c8e00(iGameValue).Detach();
    bool bResult = object->CheckValue28(iPlayerValue);
    object->Release();
    player->Release();
    game->Release();
    return bResult;
}
