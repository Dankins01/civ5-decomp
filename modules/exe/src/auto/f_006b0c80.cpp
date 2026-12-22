// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_006b0c80(void* pBlock);
// src: GUESS (confidence: low) [0x006b01e0]
void Handler_006b0c80();

// src: GUESS (confidence: low)
struct Delegate_006b0c80 {
    Delegate_006b0c80(void* pObject, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pObject = pObject;
    }
    int m_i0;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();
};
// src: GUESS (confidence: low) [0x006b0a90]
void Unregister_006b0c80(const Delegate_006b0c80& kDelegate);

// src: GUESS (confidence: low)
class Base_006b0c80 {
public:
    // src: GUESS (confidence: low) [0x00695980]
    virtual ~Base_006b0c80();
};
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor.
// src: GUESS (confidence: low)
class Object_006b0c80 : public Base_006b0c80 {
public:
    Object_006b0c80();
    virtual ~Object_006b0c80() { Unregister_006b0c80(Delegate_006b0c80(this, Handler_006b0c80)); }
    static void operator delete(void* pBlock) { FStringFree_006b0c80(pBlock); }
};

Object_006b0c80::Object_006b0c80()
{
}
