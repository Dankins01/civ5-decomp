// c5d-cflags: -/EHsc -/GL
// Has a resource loaded in the background: finds or makes its binding, adds the listener to it, and hands the loader the
// file.

// src: GUESS (confidence: low)
class RefObject_00859be0
{
public:
    virtual ~RefObject_00859be0();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual class Handler_00489c70* CreateHandler(class Binding_00859be0* pBinding);
    virtual class Binding_00859be0* FindBinding(int iValue);
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;  // src: GUESS (confidence: low)
    int m_iId;    // src: GUESS (confidence: low)
};
class Listener_00859b00;
class Listener_00859b70;
struct Item_00859800;
// src: GUESS (confidence: low)
class Source_00859b00
{
public:
    // src: GUESS (confidence: low) [0x00859b00]
    void AddListener(Listener_00859b00* pkListener);
};
// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low)
class Binding_00859be0 : public Source_00859b00
{
public:
    // src: GUESS (confidence: low) [0x008599a0]
    Binding_00859be0(RefObject_00859be0* pTarget, int iValue);
    // src: GUESS (confidence: low)
    __forceinline void SetOwner(RefObject_00859be0* pOwner)
    {
        if (m_pOwner != pOwner)
        {
            if (pOwner)
                ++pOwner->m_iRefs;
            if (m_pOwner)
                m_pOwner->Release();
            m_pOwner = pOwner;
        }
    }

    int m_ai00[3];            // src: GUESS (confidence: low)
    RefObject_00859be0* m_pOwner;  // +0x0c, src: GUESS (confidence: low)
    int m_ai10[5];            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Registry_00489c70
{
public:
    // src: GUESS (confidence: low) [0x00489c70]
    bool Register(const char* szName, int iId, Handler_00489c70* pHandler, unsigned int uiSlot, int iFlags);
};
class Table_00859b70;
// src: GUESS (confidence: low) [0x0602752c]
extern Table_00859b70* g_pkTable_00859b70;
// src: GUESS (confidence: low)
struct Struct_00859800
{
    // src: GUESS (confidence: low) [0x00859800]
    Item_00859800* fn_00859800(int id);
};
// src: GUESS (confidence: low)
class Owner_00859b70
{
public:
    // src: GUESS (confidence: low) [0x00859b70]
    void Add(Listener_00859b70* pkListener);
    // src: GUESS (confidence: low) [0x00859be0]
    Binding_00859be0* Load(RefObject_00859be0* pObject, int iValue, Listener_00859b00* pListener,
                           RefObject_00859be0* pOwner, int iFlags);
};
Binding_00859be0* Owner_00859b70::Load(RefObject_00859be0* pObject, int iValue, Listener_00859b00* pListener,
                                       RefObject_00859be0* pOwner, int iFlags)
{
    Binding_00859be0* pBinding = (Binding_00859be0*)((Struct_00859800*)this)->fn_00859800((int)pObject);
    if (pBinding)
    {
        pBinding->AddListener(pListener);
        return pBinding;
    }
    pBinding = pObject->FindBinding(iValue);
    if (!pBinding)
        pBinding = new (1, "..\\FResourceBackgroundLoader.cpp", 0xd2, 0x10, 0) Binding_00859be0(pObject, iValue);
    pBinding->AddListener(pListener);
    pBinding->SetOwner(pOwner);
    Add((Listener_00859b70*)pBinding);
    Registry_00489c70* pRegistry = (Registry_00489c70*)g_pkTable_00859b70;
    Handler_00489c70* pHandler = pObject->CreateHandler(pBinding);
    pRegistry->Register((const char*)pBinding, pObject->m_iId, pHandler, 0, iFlags);
    return pBinding;
}
