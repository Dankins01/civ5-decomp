// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00865810.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00865810(void* pBlock);

// src: GUESS (confidence: low)
class Base_00865810 {
public:
    Base_00865810();
    // src: GUESS (confidence: low) [0x0048d380]
    virtual ~Base_00865810();
private:
    int m_ai4[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Interface_00865810 {
public:
    virtual ~Interface_00865810() {}
};
// src: GUESS (confidence: low)
class Object_00865810 : public Base_00865810, public Interface_00865810 {
public:
    Object_00865810();
    static void operator delete(void* pBlock)
    {
        FStringFree_00865810(pBlock);
    }
private:
    Base_00865810 m_kFirst;  // src: GUESS (confidence: low)
    int m_ai34[6];  // src: GUESS (confidence: low)
    Base_00865810 m_kSecond;  // src: GUESS (confidence: low)
};

Object_00865810::Object_00865810()
{
}
