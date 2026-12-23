// c5d-cflags: -/EHsc
// Deleting destructor of a class with five interfaces; only the base class has something to do.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class InterfaceA_0064e0a0 { public: virtual void a0(); };
// src: GUESS (confidence: low)
class InterfaceB_0064e0a0 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class InterfaceC_0064e0a0 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class InterfaceD_0064e0a0 { public: virtual void d0(); int m_aiData[4]; };
// src: GUESS (confidence: low)
class InterfaceE_0064e0a0 { public: virtual void e0(); };

// src: GUESS (confidence: low)
class Object_00863150 : public InterfaceA_0064e0a0, public InterfaceB_0064e0a0, public InterfaceC_0064e0a0, public InterfaceD_0064e0a0, public InterfaceE_0064e0a0
{
public:
    // src: GUESS (confidence: low) [0x00863150]
    ~Object_00863150();
};

// src: GUESS (confidence: low)
class Object_0064e0a0 : public Object_00863150
{
public:
    // src: GUESS (confidence: low)
    ~Object_0064e0a0() {}
    // src: GUESS (confidence: low) [0x0064e0a0]
    void* DeletingDestructor(unsigned int uiFlags);
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
};

void* Object_0064e0a0::DeletingDestructor(unsigned int uiFlags)
{
    this->Object_0064e0a0::~Object_0064e0a0();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
