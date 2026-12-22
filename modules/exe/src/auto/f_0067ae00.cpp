// c5d-cflags: -/EHsc -/GL
// Hands every item of a newly made collection to a handler, one after another.

// A reference-counted item.
// src: GUESS (confidence: low)
class Item_0067ae00
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Collection_0067ae00
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCount();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual Item_0067ae00* __stdcall GetItem(int iIndex);
};
// Owns one reference, and passes it on when copied.
// src: GUESS (confidence: low)
template <class T>
struct Owned_0067ae00
{
    // src: GUESS (confidence: low)
    __forceinline Owned_0067ae00(T* pObject) : m_pObject(pObject) {}
    // src: GUESS (confidence: low)
    __forceinline Owned_0067ae00(Owned_0067ae00& kOther) : m_pObject(kOther.Detach()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Owned_0067ae00()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    T* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Created_0067ae00
{
    // src: GUESS (confidence: low)
    Created_0067ae00(const Created_0067ae00& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Created_0067ae00()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Collection_0067ae00* Detach()
    {
        Collection_0067ae00* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    Collection_0067ae00* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
Created_0067ae00 CreateCollection_0067ae00();

// src: GUESS (confidence: low)
class Handler_0067ae00
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void Handle(Item_0067ae00* pItem);
    // src: GUESS (confidence: low) [0x0067ae00]
    void HandleAll();
};

void Handler_0067ae00::HandleAll()
{
    Owned_0067ae00<Collection_0067ae00> kCollection(CreateCollection_0067ae00().Detach());
    int iCount = kCollection.m_pObject->GetCount();
    for (int i = 0; i < iCount; ++i)
    {
        Owned_0067ae00<Item_0067ae00> kItem(kCollection.m_pObject->GetItem(i));
        Handle(kItem.m_pObject);
    }
}
