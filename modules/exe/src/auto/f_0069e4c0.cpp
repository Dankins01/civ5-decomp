// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x0069e4c0.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0069e4c0(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_0069e4c0(void* pBlock);

// src: GUESS (confidence: low)
struct Block_0069e4c0 {
    ~Block_0069e4c0() { FreeAligned_0069e4c0(m_pData); }
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_0069e4c0 {
public:
    virtual ~Base_0069e4c0() {}
};
// src: GUESS (confidence: low)
class Object_0069e4c0 : public Base_0069e4c0 {
public:
    Object_0069e4c0();
    static void operator delete(void* pBlock)
    {
        FStringFree_0069e4c0(pBlock);
    }
private:
    Block_0069e4c0 m_kBlock;  // src: GUESS (confidence: low)
};

Object_0069e4c0::Object_0069e4c0()
{
}
