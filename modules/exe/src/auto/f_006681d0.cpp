// Builds an item from two values and adds it to a list taken from an object of the game.
// src: GUESS (confidence: low)
class Item_006681d0
{
public:
    virtual void __stdcall v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};

// src: GUESS (confidence: low)
class List_006681d0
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
    // src: GUESS (confidence: low)
    virtual void __stdcall Add(Item_006681d0* pItem);
};

// src: GUESS (confidence: low)
class Target_006681d0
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
    // src: GUESS (confidence: low)
    virtual Item_006681d0* __stdcall CreateItem(int iFirst, int iSecond);
    virtual void __stdcall v09();  // src: GUESS (confidence: low)
    virtual void __stdcall v0a();  // src: GUESS (confidence: low)
    virtual void __stdcall v0b();  // src: GUESS (confidence: low)
    virtual void __stdcall v0c();  // src: GUESS (confidence: low)
    virtual void __stdcall v0d();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual List_006681d0* __stdcall GetList(int iKey);
};

// src: GUESS (confidence: low)
class Object_006681d0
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
    virtual Target_006681d0* __stdcall GetTarget();
};

// Owns one reference to an object.
// src: GUESS (confidence: low)
struct Handle_006681d0
{
    // src: GUESS (confidence: low)
    Object_006681d0* m_pObject;

    ~Handle_006681d0()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    Object_006681d0* Detach()
    {
        Object_006681d0* pObject = m_pObject;
        m_pObject = 0;  // src: GUESS (confidence: low)
        return pObject;
    }
};

// src: GUESS (confidence: low) [0x006c7f30]
Handle_006681d0 CreateHandle_006681d0();

// src: GUESS (confidence: low)
struct Host_006681d0
{
    char m_pad00[0x98];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iKey;

    // src: GUESS (confidence: low) [0x006681d0]
    void AddItem(int iFirst, int iSecond);
};

void Host_006681d0::AddItem(int iFirst, int iSecond)
{
    Object_006681d0* pObject = CreateHandle_006681d0().Detach();
    Target_006681d0* pTarget = pObject->GetTarget();
    List_006681d0* pList = pTarget->GetList(m_iKey);
    Item_006681d0* pItem = pTarget->CreateItem(iFirst, iSecond);
    if (pItem)
    {
        pList->Add(pItem);
        pItem->Release();
    }
    if (pList)
        pList->Release();
    pTarget->Release();
    pObject->Release();
}
