// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00572d60.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00572d60(void* pBlock);

// src: GUESS (confidence: low)
class Object_00572d60 {
public:
    Object_00572d60();
    // src: GUESS (confidence: low) [0x00572d10]
    virtual ~Object_00572d60();
    static void operator delete(void* pBlock)
    {
        FStringFree_00572d60(pBlock);
    }
};

Object_00572d60::Object_00572d60()
{
}
