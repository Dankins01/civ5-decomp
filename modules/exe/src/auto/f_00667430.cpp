// Calls the game and keeps count of the calls.
// src: GUESS (confidence: low)
class Object_00667430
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
    // src: GUESS (confidence: low)
    virtual void __stdcall Notify();
};

// Owns one reference to an object.
// src: GUESS (confidence: low)
struct Handle_00667430
{
    // src: GUESS (confidence: low)
    Object_00667430* m_pObject;

    ~Handle_00667430()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    Object_00667430* operator->() const { return m_pObject; }
    // src: GUESS (confidence: low)
    Object_00667430* Detach()
    {
        Object_00667430* pObject = m_pObject;
        m_pObject = 0;  // src: GUESS (confidence: low)
        return pObject;
    }
};

// src: GUESS (confidence: low) [0x006c7f30]
Handle_00667430 CreateHandle_00667430();

// src: GUESS (confidence: low)
struct Host_00667430
{
    char m_pad000[0x1e0];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iCount;

    // src: GUESS (confidence: low) [0x00667430]
    void Notify();
};

void Host_00667430::Notify()
{
    Object_00667430* pObject = CreateHandle_00667430().Detach();
    pObject->Notify();
    if (--m_iCount < 0)
        m_iCount = 0;  // src: GUESS (confidence: low)
    pObject->Release();
}
