// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x005679f0.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_005679f0(void* pBlock);

// src: GUESS (confidence: low)
class Object_005679f0 {
public:
    Object_005679f0();
    // src: GUESS (confidence: low) [0x00567960]
    virtual ~Object_005679f0();
    static void operator delete(void* pBlock)
    {
        FStringFree_005679f0(pBlock);
    }
};

Object_005679f0::Object_005679f0()
{
}
