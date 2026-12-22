// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x007bc640.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_007bc640(void* pBlock);

// src: GUESS (confidence: low)
class Part_007bc640 {
public:
    Part_007bc640();
    // src: GUESS (confidence: low) [0x007ba950]
    ~Part_007bc640();
};
// src: GUESS (confidence: low)
class Base_007bc640 {
public:
    Base_007bc640();
    // src: GUESS (confidence: low) [0x007badb0]
    virtual ~Base_007bc640();
private:
    int m_ai0[22];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007bc640 : public Base_007bc640 {
public:
    Object_007bc640();
    virtual ~Object_007bc640() {}
    static void operator delete(void* pBlock)
    {
        FStringFree_007bc640(pBlock);
    }
private:
    Part_007bc640 m_kPart;  // src: GUESS (confidence: low)
};

Object_007bc640::Object_007bc640()
{
}
