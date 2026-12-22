// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x004d5a80.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_004d5a80(void* pBlock);

// src: GUESS (confidence: low)
class Base_004d5a80 {
public:
    virtual ~Base_004d5a80() {}
};
// src: GUESS (confidence: low)
class Table_004d5a80 : public Base_004d5a80 {
public:
    Table_004d5a80();
    virtual ~Table_004d5a80() { Clear(); }
    static void operator delete(void* pBlock)
    {
        FStringFree_004d5a80(pBlock);
    }
private:
    // src: GUESS (confidence: low) [0x004d57b0]
    void Clear();
};

Table_004d5a80::Table_004d5a80()
{
}
