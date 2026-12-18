// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// c5d-pch: string
// The constructor is defined out of line so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor (0x0067aef0). Scalar deleting destructor of a class with a string
// member at +0x10 over a base with a virtual table; the memory goes back through FStringFree.

#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x00970f04]
class Base_0067aef0
{
public:
    virtual ~Base_0067aef0() {}

    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
};

// src: GUESS (confidence: low)
class Object_0067aef0 : public Base_0067aef0
{
public:
    // src: GUESS (confidence: low)
    Object_0067aef0();

    static void operator delete(void* p)
    {
        FStringFree(p);
    }

    // src: GUESS (confidence: low)
    std::string m_strName;
};

Object_0067aef0::Object_0067aef0()
{
}
