// c5d-cflags: -/EHsc
// Destructor of an event: passes its value on to an object of the game.
// src: GUESS (confidence: low)
class Target_007c82b0
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();  // src: GUESS (confidence: low)
    virtual void __stdcall v03();  // src: GUESS (confidence: low)
    virtual void __stdcall v04();  // src: GUESS (confidence: low)
    virtual void __stdcall v05();  // src: GUESS (confidence: low)
    virtual void __stdcall v06();  // src: GUESS (confidence: low)
    virtual void __stdcall v07();  // src: GUESS (confidence: low)
    virtual void __stdcall v08();  // src: GUESS (confidence: low)
    virtual void __stdcall v09();  // src: GUESS (confidence: low)
    virtual void __stdcall v0a();  // src: GUESS (confidence: low)
    virtual void __stdcall v0b();  // src: GUESS (confidence: low)
    virtual void __stdcall v0c();  // src: GUESS (confidence: low)
    virtual void __stdcall v0d();  // src: GUESS (confidence: low)
    virtual void __stdcall v0e();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Accept(int iValue);
};

// src: GUESS (confidence: low)
class Object_007c82b0
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();  // src: GUESS (confidence: low)
    virtual void __stdcall v03();  // src: GUESS (confidence: low)
    virtual void __stdcall v04();  // src: GUESS (confidence: low)
    virtual void __stdcall v05();  // src: GUESS (confidence: low)
    virtual void __stdcall v06();  // src: GUESS (confidence: low)
    virtual void __stdcall v07();  // src: GUESS (confidence: low)
    virtual void __stdcall v08();  // src: GUESS (confidence: low)
    virtual void __stdcall v09();  // src: GUESS (confidence: low)
    virtual void __stdcall v0a();  // src: GUESS (confidence: low)
    virtual void __stdcall v0b();  // src: GUESS (confidence: low)
    virtual void __stdcall v0c();  // src: GUESS (confidence: low)
    virtual void __stdcall v0d();  // src: GUESS (confidence: low)
    virtual void __stdcall v0e();  // src: GUESS (confidence: low)
    virtual void __stdcall v0f();  // src: GUESS (confidence: low)
    virtual void __stdcall v10();  // src: GUESS (confidence: low)
    virtual void __stdcall v11();  // src: GUESS (confidence: low)
    virtual void __stdcall v12();  // src: GUESS (confidence: low)
    virtual void __stdcall v13();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual Target_007c82b0* __stdcall GetTarget();
};

// Owns one reference to an object.
// src: GUESS (confidence: low)
struct Handle_007c82b0
{
    // src: GUESS (confidence: low)
    Object_007c82b0* m_pObject;

    ~Handle_007c82b0()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    Object_007c82b0* operator->() const { return m_pObject; }
    // src: GUESS (confidence: low)
    Object_007c82b0* Detach()
    {
        Object_007c82b0* pObject = m_pObject;
        m_pObject = 0;  // src: GUESS (confidence: low)
        return pObject;
    }
};

// src: GUESS (confidence: low) [0x006c7f30]
Handle_007c82b0 CreateHandle_007c82b0();

// src: GUESS (confidence: low) [0x00b859ac]
class Base_007c82b0
{
public:
    virtual ~Base_007c82b0() {}
};

// src: GUESS (confidence: low)
class Event_007c82b0 : public Base_007c82b0
{
public:
    // src: GUESS (confidence: low) [0x007c82b0]
    virtual ~Event_007c82b0();

    char m_pad04[0x40];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iValue;
};

Event_007c82b0::~Event_007c82b0()
{
    Target_007c82b0* pTarget = CreateHandle_007c82b0()->GetTarget();
    pTarget->Accept(m_iValue);
    pTarget->Release();
}
