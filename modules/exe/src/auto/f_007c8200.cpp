// c5d-cflags: -/EHsc
// Constructor of an event: asks the game's current player object for its unit and passes one
// value on to it.
// src: GUESS (confidence: low)
class Unit_007c8200
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Accept(int iValue);
};

// src: GUESS (confidence: low)
class Player_007c8200
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetIndex();
    // src: GUESS (confidence: low)
    virtual Unit_007c8200* __stdcall GetUnit(int iIndex);
};

// src: GUESS (confidence: low)
class Object_007c8200
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12();
    // src: GUESS (confidence: low)
    virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual Player_007c8200* __stdcall GetPlayer();
};

// Owns one reference to an object.
// src: GUESS (confidence: low)
struct Handle_007c8200
{
    // src: GUESS (confidence: low)
    Object_007c8200* m_pObject;

    // src: GUESS (confidence: low)
    ~Handle_007c8200()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    Object_007c8200* operator->() const { return m_pObject; }
};

// src: GUESS (confidence: low) [0x006c7f30]
Handle_007c8200 CreateHandle_007c8200();

// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    bool m_b04;
    // src: GUESS (confidence: low)
    char m_pad05[0x2b];
};

// src: GUESS (confidence: low) [0x009c08ac]
class Event_007c8200 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c8200]
    Event_007c8200(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    int m_iArg0;
    // src: GUESS (confidence: low)
    int m_iArg1;
    // src: GUESS (confidence: low)
    int m_iArg3;
    // src: GUESS (confidence: low)
    int m_iArg4;
    // src: GUESS (confidence: low)
    int m_iArg5;
    // src: GUESS (confidence: low)
    int m_iIndex;
};

Event_007c8200::Event_007c8200(int iArg0, int iArg1, int iArg2, int iArg3, int iArg4, int iArg5)
    : Unk_00b859ac(0x75), m_iArg0(iArg0), m_iArg1(iArg1), m_iArg3(iArg3), m_iArg4(iArg4), m_iArg5(iArg5), m_iIndex(-1)
{
    Player_007c8200* pPlayer = CreateHandle_007c8200()->GetPlayer();
    m_iIndex = pPlayer->GetIndex();
    Unit_007c8200* pUnit = pPlayer->GetUnit(m_iIndex);
    if (pUnit)
    {
        pUnit->Accept(iArg2);
        pUnit->Release();
    }
    pPlayer->Release();
}
