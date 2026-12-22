// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00865850.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00865850(void* pBlock);

// src: GUESS (confidence: low)
class Base_00865850 {
public:
    Base_00865850();
    // src: GUESS (confidence: low) [0x0048d380]
    virtual ~Base_00865850();
private:
    int m_ai0[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Interface_00865850 {
public:
    virtual ~Interface_00865850() {}
};
// src: GUESS (confidence: low)
class Object_00865850 : public Base_00865850, public Interface_00865850 {
public:
    Object_00865850();
    static void operator delete(void* pBlock)
    {
        FStringFree_00865850(pBlock);
    }
};

Object_00865850::Object_00865850()
{
}
