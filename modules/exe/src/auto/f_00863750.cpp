// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00863750.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00863750(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_00863750(void* pBlock);

// src: GUESS (confidence: low)
struct Items_00863750 {
    ~Items_00863750()
    {
        if (m_piItems != m_aiBuffer)
            FreeAligned_00863750(m_piItems);
    }
    int* m_piItems;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    int m_aiBuffer[0x81];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00863750 {
public:
    Object_00863750();
    virtual ~Object_00863750() {}
    static void operator delete(void* pBlock)
    {
        FStringFree_00863750(pBlock);
    }
private:
    Items_00863750 m_kItems;  // src: GUESS (confidence: low)
};

Object_00863750::Object_00863750()
{
}
