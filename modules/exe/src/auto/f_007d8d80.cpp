// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: __declspec(noalias) on _Insert_n stands for what the compiler saw of its body with /GL.
// Sends the entries of a list that the game accepts on to the lobby, once the lobby is ready.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Lobby_007d8d80
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
};
// src: GUESS (confidence: low)
class Message_007d8d80
{
public:
    // src: GUESS (confidence: low) [0x007cd9a0]
    Message_007d8d80(const void* pList);
    // src: GUESS (confidence: low) [0x007cc000]
    virtual ~Message_007d8d80();

    char m_ac04[0x3c];
};
// src: GUESS (confidence: low)
class Network_007d8d80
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
    virtual void Send(const Message_007d8d80& kMessage, int iKind);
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
    virtual Lobby_007d8d80* GetLobby();
};
// src: GUESS (confidence: low)
class Game_007d8d80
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
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused34();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused35();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused36();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused37();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused38();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsKnown(int iId);
};
// src: GUESS (confidence: low)
struct RawGameRef_007d8d80
{
    // src: GUESS (confidence: low)
    RawGameRef_007d8d80(const RawGameRef_007d8d80& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~RawGameRef_007d8d80()
    {
        if (m_pGame)
            m_pGame->Release();
    }

    Game_007d8d80* m_pGame;
};
// src: GUESS (confidence: low)
struct GameRef_007d8d80
{
    // src: GUESS (confidence: low)
    __forceinline GameRef_007d8d80(const RawGameRef_007d8d80& kOther)
    {
        m_pGame = kOther.m_pGame;
        const_cast<RawGameRef_007d8d80&>(kOther).m_pGame = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_007d8d80()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007d8d80* operator->() const { return m_pGame; }

    Game_007d8d80* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ec0]
RawGameRef_007d8d80 __cdecl CreateGame_007d8d80();

// src: GUESS (confidence: low)
class Vector_007d8d80
{
public:
    // src: GUESS (confidence: low)
    __forceinline Vector_007d8d80() : _Myfirst(0), _Mylast(0), _Myend(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Vector_007d8d80()
    {
        if (_Myfirst)
            FStringFree(_Myfirst);
    }
    // src: LIB
    __forceinline unsigned int size() const { return _Mylast - _Myfirst; }
    // src: LIB
    __forceinline unsigned int capacity() const { return _Myfirst == 0 ? 0 : _Myend - _Myfirst; }
    // src: LIB
    __forceinline void push_back(const int& iElem)
    {
        if (size() < capacity())
        {
            int* pLast = _Mylast;
            *pLast = iElem;
            _Mylast = pLast + 1;
        }
        else
        {
            _Insert_n(_Mylast, 1, iElem);
        }
    }
    // The compiler of the exe knew that this keeps no pointer to the vector.
    // src: LIB [0x0040e0f0]
    __declspec(noalias) void _Insert_n(int* pWhere, unsigned int uiCount, const int& iElem);

    int m_iAllocator;
    int* _Myfirst;  // src: LIB
    int* _Mylast;   // src: LIB
    int* _Myend;    // src: LIB
};

// src: GUESS (confidence: low)
class Sender_007d8d80
{
public:
    // src: GUESS (confidence: low) [0x007d8d80]
    void Send(const Vector_007d8d80* pIds);
    // src: GUESS (confidence: low)
    __forceinline void SetState(int iState)
    {
        if (m_iState != iState)
            m_iState = iState;
    }

    Network_007d8d80* m_pNetwork;
    char m_ac004[0x154];
    int m_iState;  // +0x158
};

void Sender_007d8d80::Send(const Vector_007d8d80* pIds)
{
    if (!m_pNetwork->GetLobby()->IsReady())
        return;
    SetState(1);

    Vector_007d8d80 kKnown;
    GameRef_007d8d80 kGame(CreateGame_007d8d80());
    for (const int* pId = pIds->_Myfirst; pId != pIds->_Mylast; ++pId)
    {
        if (kGame->IsKnown(*pId))
            kKnown.push_back(*pId);
    }
    Message_007d8d80 kMessage(pIds);
    m_pNetwork->Send(kMessage, 1);
}
