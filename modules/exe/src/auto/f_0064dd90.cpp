// c5d-cflags: -/EHsc
// Deleting destructor of a class with six interfaces; only the base class has something to do.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class InterfaceA_0064dd90 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_0064dd90 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_0064dd90 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_0064dd90 { public: virtual void d0(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0064dd90 { public: virtual void e0(); int m_aiData[2]; };
// src: GUESS (confidence: low)
class InterfaceF_0064dd90 { public: virtual void f0(); };

// src: GUESS (confidence: low)
class Base_00863120
{
public:
    // src: GUESS (confidence: low) [0x00863120]
    void Destroy();
};

// src: GUESS (confidence: low)
class Base_0064dd90 : public InterfaceA_0064dd90, public InterfaceB_0064dd90, public InterfaceC_0064dd90, public InterfaceD_0064dd90, public InterfaceE_0064dd90, public InterfaceF_0064dd90
{
public:
    // src: GUESS (confidence: low)
    ~Base_0064dd90() { reinterpret_cast<Base_00863120*>(this)->Destroy(); }
};

// src: GUESS (confidence: low)
class Object_0064dd90 : public Base_0064dd90
{
public:
    // src: GUESS (confidence: low)
    ~Object_0064dd90() {}
    // src: GUESS (confidence: low) [0x0064dd90]
    void* DeletingDestructor(unsigned int uiFlags);
    // src: GUESS (confidence: low)
    virtual void a0();
    // src: GUESS (confidence: low)
    virtual void b0();
    // src: GUESS (confidence: low)
    virtual void c0();
    // src: GUESS (confidence: low)
    virtual void d0();
    // src: GUESS (confidence: low)
    virtual void e0();
    // src: GUESS (confidence: low)
    virtual void f0();
};

void* Object_0064dd90::DeletingDestructor(unsigned int uiFlags)
{
    this->Object_0064dd90::~Object_0064dd90();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
