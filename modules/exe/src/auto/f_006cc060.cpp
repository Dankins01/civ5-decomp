// src: GUESS (confidence: low)
class Object_006cc060;

// src: GUESS (confidence: low)
class ObjectList_006cc060
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();                               // +0x04
    virtual void __stdcall v02(); virtual void __stdcall v03(); virtual void __stdcall v04();
    virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
    virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a();
    virtual void __stdcall v0b(); virtual void __stdcall v0c(); virtual void __stdcall v0d();
    virtual void __stdcall v0e(); virtual void __stdcall v0f(); virtual void __stdcall v10();
    virtual void __stdcall v11(); virtual void __stdcall v12(); virtual void __stdcall v13();
    virtual void __stdcall v14(); virtual void __stdcall v15(); virtual void __stdcall v16();
    virtual void __stdcall v17(); virtual void __stdcall v18(); virtual void __stdcall v19();
    virtual void __stdcall v1a(); virtual void __stdcall v1b(); virtual void __stdcall v1c();
    virtual void __stdcall v1d(); virtual void __stdcall v1e(); virtual void __stdcall v1f();
    virtual void __stdcall v20(); virtual void __stdcall v21(); virtual void __stdcall v22();
    virtual void __stdcall v23_(); virtual void __stdcall v24(); virtual void __stdcall v25();
    virtual void __stdcall v26(); virtual void __stdcall v27(); virtual void __stdcall v28();
    virtual void __stdcall v29(); virtual void __stdcall v2a(); virtual void __stdcall v2b();
    virtual void __stdcall v2c(); virtual void __stdcall v2d();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCount();                               // +0xb8
    // src: GUESS (confidence: low)
    virtual Object_006cc060* __stdcall GetAt(int iIndex);           // +0xbc
};

// src: GUESS (confidence: low)
class Object_006cc060
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();                               // +0x04
    // src: GUESS (confidence: low)
    virtual int __stdcall GetGroup();                               // +0x08
    // src: GUESS (confidence: low)
    virtual Object_006cc060* __stdcall GetParent();                 // +0x0c
    virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06();
    virtual void __stdcall v07(); virtual void __stdcall v08(); virtual void __stdcall v09();
    virtual void __stdcall v0a(); virtual void __stdcall v0b(); virtual void __stdcall v0c();
    virtual void __stdcall v0d(); virtual void __stdcall v0e(); virtual void __stdcall v0f();
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual ObjectList_006cc060* __stdcall GetChildren();          // +0x44
};

#define V4(n) virtual void v##n##_0(); virtual void v##n##_1(); virtual void v##n##_2(); virtual void v##n##_3();
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)

// src: GUESS (confidence: low)
class Highlighter_006cc060
{
public:
    V16(0) V16(1) V16(2) V16(3) V16(4) V16(5) V16(6) V16(7) V16(8) V16(9)
    // src: GUESS (confidence: low)
    virtual void SetHighlight(Object_006cc060* pObject, bool bOn, int iFlags, float fAmount);  // +0x280

    // Highlights pObject and un-highlights the entries in its child list that share its parent
    // but belong to a different group.
    // src: GUESS (confidence: low) [0x006cc060]
    void HighlightObject(Object_006cc060* pObject, bool bEnable);
};

void Highlighter_006cc060::HighlightObject(Object_006cc060* pObject, bool bEnable)
{
    if (!pObject || !bEnable)
        return;
    SetHighlight(pObject, true, 0, 0.5f);
    ObjectList_006cc060* pChildren = pObject->GetChildren();
    if (!pChildren)
        return;
    Object_006cc060* pParent = pObject->GetParent();
    int iGroup = pObject->GetGroup();
    for (int i = 0; i < pChildren->GetCount(); ++i)
    {
        Object_006cc060* pChild = pChildren->GetAt(i);
        if (pChild->GetGroup() != iGroup && pParent == pChild->GetParent())
            SetHighlight(pChild, false, 0, 0.5f);
        pChild->Release();
    }
    pChildren->Release();
}
