// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x007c5390.
#include <string>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_007c5390(void* pBlock);

// src: GUESS (confidence: low)
class Base_007c5390 {
public:
    virtual ~Base_007c5390() {}
private:
    int m_ai0[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007c5390 : public Base_007c5390 {
public:
    Object_007c5390();
    static void operator delete(void* pBlock)
    {
        FStringFree_007c5390(pBlock);
    }
private:
    std::string m_strName;  // src: GUESS (confidence: low)
};

Object_007c5390::Object_007c5390()
{
}
