// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x006c9030.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_006c9030(void* pBlock);

// src: GUESS (confidence: low)
class Handle_006c9030 {
public:
    Handle_006c9030();
    // src: GUESS (confidence: low) [0x00468f10]
    ~Handle_006c9030();
private:
    int m_iHandle;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_006c9030 {
public:
    Base_006c9030();
    // src: GUESS (confidence: low) [0x00477070]
    virtual ~Base_006c9030();
private:
    int m_ai0[14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006c9030 : public Base_006c9030 {
public:
    Object_006c9030();
    static void operator delete(void* pBlock)
    {
        FStringFree_006c9030(pBlock);
    }
private:
    Handle_006c9030 m_kHandle;  // src: GUESS (confidence: low)
};

Object_006c9030::Object_006c9030()
{
}
