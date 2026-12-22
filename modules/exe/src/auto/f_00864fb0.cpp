// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00864fb0.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00864fb0(void* pBlock);

// src: GUESS (confidence: low)
class First_00864fb0 {
public:
    virtual ~First_00864fb0() {}
private:
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00864fb0 {
public:
    virtual ~Second_00864fb0() {}
};
// src: GUESS (confidence: low)
class Object_00864fb0 : public First_00864fb0, public Second_00864fb0 {
public:
    Object_00864fb0();
    static void operator delete(void* pBlock)
    {
        FStringFree_00864fb0(pBlock);
    }
};

Object_00864fb0::Object_00864fb0()
{
}
