// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x007cdb40.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_007cdb40(void* pBlock);

// src: GUESS (confidence: low)
class Part_007cdb40 {
public:
    Part_007cdb40();
    // src: GUESS (confidence: low) [0x00495980]
    ~Part_007cdb40();
private:
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_007cdb40 {
public:
    virtual ~Base_007cdb40() {}
private:
    int m_ai0[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007cdb40 : public Base_007cdb40 {
public:
    Object_007cdb40();
    static void operator delete(void* pBlock)
    {
        FStringFree_007cdb40(pBlock);
    }
private:
    Part_007cdb40 m_kPart;  // src: GUESS (confidence: low)
};

Object_007cdb40::Object_007cdb40()
{
}
