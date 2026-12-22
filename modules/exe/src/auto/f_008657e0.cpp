// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x008657e0.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_008657e0(void* pBlock);

// src: GUESS (confidence: low)
class Base_008657e0 {
public:
    Base_008657e0();
    // src: GUESS (confidence: low) [0x0048d380]
    virtual ~Base_008657e0();
private:
    int m_ai0[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Interface_008657e0 {
public:
    virtual ~Interface_008657e0() {}
};
// src: GUESS (confidence: low)
class Object_008657e0 : public Base_008657e0, public Interface_008657e0 {
public:
    Object_008657e0();
    static void operator delete(void* pBlock)
    {
        FStringFree_008657e0(pBlock);
    }
};

Object_008657e0::Object_008657e0()
{
}
