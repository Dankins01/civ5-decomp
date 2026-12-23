// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an interface element that owns an image and holds a counted object.
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Held_00691e30
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual void v16();
    // src: GUESS (confidence: low)
    virtual void v17();
    // src: GUESS (confidence: low)
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void v19();
    // src: GUESS (confidence: low)
    virtual void v1a();
    // src: GUESS (confidence: low)
    virtual void v1b();
    // src: GUESS (confidence: low)
    virtual void v1c();
    // src: GUESS (confidence: low)
    virtual void v1d();
    // src: GUESS (confidence: low)
    virtual void v1e();
    // src: GUESS (confidence: low)
    virtual void v1f();
    // src: GUESS (confidence: low)
    virtual void v20();
    // src: GUESS (confidence: low)
    virtual void Release();
};

// src: GUESS (confidence: low)
class Member_006c3850
{
public:
    // src: GUESS (confidence: low)
    ~Member_006c3850() { Destroy(); }
    // src: GUESS (confidence: low) [0x006c3850]
    void Destroy();

    // src: GUESS (confidence: low)
    int m_ai00[24];
};

// The base's destructor body is its own function, which also puts the base's virtual table back, so
// the inline part here doesn't.
// src: GUESS (confidence: low)
class Base_006950c0
{
public:
    // src: GUESS (confidence: low) [0x006950c0]
    void Destroy();
};

// src: GUESS (confidence: low)
class __declspec(novtable) Base_00691e30
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_00691e30() { reinterpret_cast<Base_006950c0*>(this)->Destroy(); }

    // src: GUESS (confidence: low)
    char m_pad04[0x114];
};

// src: GUESS (confidence: low)
class Object_00691e30 : public Base_00691e30
{
public:
    // src: GUESS (confidence: low) [0x00691e30]
    virtual ~Object_00691e30();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    Member_006c3850 m_kImage;
    // src: GUESS (confidence: low)
    Held_00691e30* m_pHeld;
};

Object_00691e30::~Object_00691e30()
{
    if (m_pHeld)
        m_pHeld->Release();
}
