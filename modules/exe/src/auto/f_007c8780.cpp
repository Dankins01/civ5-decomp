// c5d-cflags: -/EHsc
// Reads an event message: the base record, two values, then the game item the message names
// (found through the game, as in f_007c86a0.cpp) reads its own part.

// src: SDK
class FDataStream;

// Declared as in f_007c9740.cpp.
// src: GUESS (confidence: medium)
struct Stream_0082bde0
{
    // src: GUESS (confidence: low)
    int m_00;
};

// Declared as in f_007c9740.cpp.
// src: GUESS (confidence: medium) [0x007dac90]
struct Record_007dac90
{
    // src: GUESS (confidence: low)
    char m_pad[0x30];
    // src: GUESS (confidence: medium) [0x007dac90]
    void ReadFrom(Stream_0082bde0* stream);
};

// src: GUESS (confidence: medium) [0x006d7db0]
Stream_0082bde0& ReadIntOp_006d7db0(Stream_0082bde0& stream, int& out);

// src: GUESS (confidence: low)
class Item_007c8700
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
    // src: GUESS (confidence: low)
    virtual void __stdcall Read(Stream_0082bde0* pStream);    // +0x24
    // src: GUESS (confidence: low)
    virtual void __stdcall Write(FDataStream* pStream);       // +0x28
};

// Declared as in f_007c86a0.cpp, with the item lookup at +0x38.
// src: GUESS (confidence: low)
class Target_007c86a0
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
    // src: GUESS (confidence: low)
    virtual Item_007c8700* __stdcall GetItem(int iId);  // +0x38
    // src: GUESS (confidence: low)
    virtual void __stdcall Accept(int iValue);
};

// src: GUESS (confidence: low)
class Object_007c86a0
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
    virtual Target_007c86a0* __stdcall GetTarget();
};

// Owns one reference to an object.
// src: GUESS (confidence: low)
struct Handle_007c86a0
{
    // src: GUESS (confidence: low)
    Object_007c86a0* m_pObject;

    ~Handle_007c86a0()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    Object_007c86a0* operator->() const { return m_pObject; }
    // src: GUESS (confidence: low)
    Object_007c86a0* Detach()
    {
        Object_007c86a0* pObject = m_pObject;
        m_pObject = 0;  // src: GUESS (confidence: low)
        return pObject;
    }
};

// src: GUESS (confidence: low) [0x006c7f30]
Handle_007c86a0 CreateHandle_007c86a0();


// src: GUESS (confidence: low) [0x006c7f30]
Handle_007c86a0 CreateHandle_007c86a0();

// src: GUESS (confidence: low)
struct EventMessage_007c8780 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c8780]
    void Read(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    int m_i30;  // +0x30
    // src: GUESS (confidence: low)
    int m_i34;  // +0x34
    // src: GUESS (confidence: low)
    int m_i38;  // +0x38
};

void EventMessage_007c8780::Read(Stream_0082bde0* pStream)
{
    Record_007dac90::ReadFrom(pStream);
    ReadIntOp_006d7db0(*pStream, m_i30);
    ReadIntOp_006d7db0(*pStream, m_i34);

    Target_007c86a0* pTarget = CreateHandle_007c86a0()->GetTarget();
    Item_007c8700* pItem = pTarget->GetItem(m_i38);
    if (pItem)
    {
        pItem->Read(pStream);
        pItem->Release();
    }
    pTarget->Release();
}
