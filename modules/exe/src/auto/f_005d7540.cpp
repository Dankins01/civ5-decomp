// c5d-cflags: -/EHsc -/GL
// Finds the object a stored entry names, and forgets the entry when the object is gone.

// src: GUESS (confidence: low)
class IObject_005d7540
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};

// A counted reference to an object; copying one takes the reference over.
// src: GUESS (confidence: low)
class ObjectRef_005d7540
{
public:
    // src: GUESS (confidence: low)
    __forceinline ObjectRef_005d7540(ObjectRef_005d7540& kOther) : m_p(kOther.Detach()) {}
    // src: GUESS (confidence: low)
    __forceinline ObjectRef_005d7540(IObject_005d7540* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~ObjectRef_005d7540() { if (m_p) m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline IObject_005d7540* Detach() { IObject_005d7540* p = m_p; m_p = 0; return p; }
    IObject_005d7540* m_p;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_005d7540
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006c8540]
ObjectRef_005d7540 FindObject_005d7540(const Entry_005d7540& kEntry);

// src: GUESS (confidence: low)
class Owner_005d7540
{
public:
    // src: GUESS (confidence: low) [0x005d7540]
    ObjectRef_005d7540 GetObject();
    char m_pad0000[0x1274];
    Entry_005d7540 m_kEntry;  // +0x1274, src: GUESS (confidence: low)
};

ObjectRef_005d7540 Owner_005d7540::GetObject()
{
    Entry_005d7540& kEntry = m_kEntry;
    ObjectRef_005d7540 kObject(FindObject_005d7540(kEntry).Detach());
    if (!kObject.m_p)
    {
        kEntry.m_iA = -1;
        kEntry.m_iB = -1;
    }
    return kObject;
}
