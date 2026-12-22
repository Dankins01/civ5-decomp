// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00862e30(void* pBlock);

// src: GUESS (confidence: low)
class IA_00862e30 { public: virtual ~IA_00862e30(); };
// src: GUESS (confidence: low)
class IB_00862e30 { public: virtual void b0(); };
// src: GUESS (confidence: low)
class IC_00862e30 { public: virtual void c0(); };
// src: GUESS (confidence: low)
class ID_00862e30 { public: virtual void d0(); int m_ai10[4]; };
// src: GUESS (confidence: low)
class IE_00862e30 { public: virtual void e0(); };
// src: GUESS (confidence: low)
class Base_00862e30 : public IA_00862e30, public IB_00862e30, public IC_00862e30, public ID_00862e30, public IE_00862e30 {
public:
    // src: GUESS (confidence: low) [0x00486430]
    ~Base_00862e30();
};
// The constructor is defined here so this file emits the virtual tables and with them the
// compiler-made scalar deleting destructor.
// src: GUESS (confidence: low)
class Object_00862e30 : public Base_00862e30 {
public:
    Object_00862e30();
    ~Object_00862e30() {}
    virtual void b0();
    virtual void c0();
    virtual void d0();
    virtual void e0();
    static void operator delete(void* pBlock) { FStringFree_00862e30(pBlock); }
};

Object_00862e30::Object_00862e30()
{
}
