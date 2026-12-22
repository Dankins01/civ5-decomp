// c5d-cflags: -/EHsc
// Saves an event message: the base record, two values, then the game item the message names
// (found through the game, as in f_007c86a0.cpp) saves its own part.
#include "FDataStream.h"

// Declared as in f_007c9740.cpp.
// src: GUESS (confidence: medium)
struct Stream_0082bde0
{
    // src: GUESS (confidence: low)
    int m_00;
};

// Declared as in f_007c5130.cpp.
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;
    char m_pad00[0x30];
};

// The save-header enum of f_007978b0.cpp.
// src: GUESS (confidence: low)
enum SaveHeaderEnum_0078bd50
{
};

// src: GUESS (confidence: low) [0x004a4d90]
FDataStream& operator<<(FDataStream& kStream, const SaveHeaderEnum_0078bd50& eValue);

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
struct EventMessage_007c8a80 : Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c8a80]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    int m_i30;  // +0x30
    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_i34;  // +0x34
    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_i38;  // +0x38
};

void EventMessage_007c8a80::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << m_i34;
    kStream << m_i38;

    Target_007c86a0* pTarget = CreateHandle_007c86a0()->GetTarget();
    Item_007c8700* pItem = pTarget->GetItem(m_i30);
    if (pItem)
    {
        pItem->Write(&kStream);
        pItem->Release();
    }
    pTarget->Release();
}
