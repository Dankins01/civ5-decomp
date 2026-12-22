// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual tables and with them the
// compiler-made scalar deleting destructor, which is the function at 0x00863090.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00863090(void* pBlock);

// src: GUESS (confidence: low)
class IA_00863090 { public: virtual ~IA_00863090(); int m_i04; };
// src: GUESS (confidence: low)
class IB_00863090 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class IC_00863090 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class Base_00863090 : public IA_00863090, public IB_00863090, public IC_00863090 {
public:
    Base_00863090();
    // src: GUESS (confidence: low) [0x0048c870]
    virtual ~Base_00863090();
};
// src: GUESS (confidence: low)
class Object_00863090 : public Base_00863090 {
public:
    Object_00863090();
    virtual ~Object_00863090() {}
    virtual void b0();
    virtual void c0();
    static void operator delete(void* pBlock)
    {
        FStringFree_00863090(pBlock);
    }
};

Object_00863090::Object_00863090()
{
}
