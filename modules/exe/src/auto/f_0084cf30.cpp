// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0084cf30(void* pBlock);

// src: GUESS (confidence: low)
class IA_0084cf30 { public: virtual ~IA_0084cf30(); };
// src: GUESS (confidence: low)
class IB_0084cf30 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class IC_0084cf30 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class ID_0084cf30 { public: virtual void d0(); int m_ai10[4]; };
// src: GUESS (confidence: low)
class IE_0084cf30 { public: virtual void e0(); };
// src: GUESS (confidence: low)
class Base_0084cf30 : public IA_0084cf30, public IB_0084cf30, public IC_0084cf30, public ID_0084cf30, public IE_0084cf30 {
public:
    // src: GUESS (confidence: low) [0x00486430]
    ~Base_0084cf30();
};
// The constructor is defined here so this file emits the virtual tables and with them the
// compiler-made scalar deleting destructor.
// src: GUESS (confidence: low)
class Object_0084cf30 : public Base_0084cf30 {
public:
    Object_0084cf30();
    ~Object_0084cf30() {}
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
    static void operator delete(void* pBlock) { FStringFree_0084cf30(pBlock); }
};

Object_0084cf30::Object_0084cf30()
{
}
