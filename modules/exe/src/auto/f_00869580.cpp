// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00869580.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00869580(void* pBlock);

// src: GUESS (confidence: low)
class Pool_00869580 {
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Add(int iItem);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_00869580 g_kPool_00869580;

// src: GUESS (confidence: low)
class Base_00869580 {
public:
    virtual ~Base_00869580() {}
private:
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00869580 : public Base_00869580 {
public:
    Object_00869580();
    virtual ~Object_00869580() { g_kPool_00869580.Add(m_iItem); }
    static void operator delete(void* pBlock)
    {
        FStringFree_00869580(pBlock);
    }
private:
    int m_iItem;  // src: GUESS (confidence: low)
};

Object_00869580::Object_00869580()
{
}
