// c5d-cflags: -/EHsc
// Destructor of an event: passes its value on to an object of the game.
// src: GUESS (confidence: low)
class Target_007c8a20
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
class Object_007c8a20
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
    virtual Target_007c8a20* __stdcall GetTarget();
};

// Owns one reference to an object.
// src: GUESS (confidence: low)
struct Handle_007c8a20
{
    // src: GUESS (confidence: low)
    Object_007c8a20* m_pObject;

    ~Handle_007c8a20()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    Object_007c8a20* operator->() const { return m_pObject; }
    // src: GUESS (confidence: low)
    Object_007c8a20* Detach()
    {
        Object_007c8a20* pObject = m_pObject;
        m_pObject = 0;  // src: GUESS (confidence: low)
        return pObject;
    }
};

// src: GUESS (confidence: low) [0x006c7f30]
Handle_007c8a20 CreateHandle_007c8a20();

// src: GUESS (confidence: low) [0x00b859ac]
class Base_007c8a20
{
public:
    virtual ~Base_007c8a20() {}
};

// src: GUESS (confidence: low)
class Event_007c8a20 : public Base_007c8a20
{
public:
    // src: GUESS (confidence: low) [0x007c8a20]
    virtual ~Event_007c8a20();

    char m_pad04[0x2c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iValue;
};

Event_007c8a20::~Event_007c8a20()
{
    Target_007c8a20* pTarget = CreateHandle_007c8a20()->GetTarget();
    pTarget->Accept(m_iValue);
    pTarget->Release();
}
