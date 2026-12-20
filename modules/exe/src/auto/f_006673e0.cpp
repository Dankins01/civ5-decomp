// Calls the game and keeps count of the calls.
// src: GUESS (confidence: low)
class Object_006673e0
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
    virtual void __stdcall Notify();
};

// Owns one reference to an object.
// src: GUESS (confidence: low)
struct Handle_006673e0
{
    // src: GUESS (confidence: low)
    Object_006673e0* m_pObject;

    ~Handle_006673e0()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    Object_006673e0* operator->() const { return m_pObject; }
    // src: GUESS (confidence: low)
    Object_006673e0* Detach()
    {
        Object_006673e0* pObject = m_pObject;
        m_pObject = 0;  // src: GUESS (confidence: low)
        return pObject;
    }
};

// src: GUESS (confidence: low) [0x006c7f30]
Handle_006673e0 CreateHandle_006673e0();

// src: GUESS (confidence: low)
struct Host_006673e0
{
    char m_pad000[0x1e0];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iCount;

    // src: GUESS (confidence: low) [0x006673e0]
    void Notify();
};

void Host_006673e0::Notify()
{
    Object_006673e0* pObject = CreateHandle_006673e0().Detach();
    pObject->Notify();
    ++m_iCount;
    pObject->Release();
}
