// Calls the game.
// src: GUESS (confidence: low)
class Object_00667490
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
struct Handle_00667490
{
    // src: GUESS (confidence: low)
    Object_00667490* m_pObject;

    ~Handle_00667490()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    Object_00667490* operator->() const { return m_pObject; }
    // src: GUESS (confidence: low)
    Object_00667490* Detach()
    {
        Object_00667490* pObject = m_pObject;
        m_pObject = 0;  // src: GUESS (confidence: low)
        return pObject;
    }
};

// src: GUESS (confidence: low) [0x006c7f30]
Handle_00667490 CreateHandle_00667490();

// src: GUESS (confidence: low)
struct Host_00667490
{
    // src: GUESS (confidence: low) [0x00667490]
    void Notify();
};

void Host_00667490::Notify()
{
    Object_00667490* pObject = CreateHandle_00667490().Detach();
    pObject->Notify();
    pObject->Release();
}
