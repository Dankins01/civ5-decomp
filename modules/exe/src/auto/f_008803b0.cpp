// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low)
class Shared_008803b0 {
public:
    virtual ~Shared_008803b0();
    void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SharedPointer_008803b0 {
    ~SharedPointer_008803b0()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    Shared_008803b0* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_008803b0 {
public:
    Object_008803b0();
    virtual ~Object_008803b0()
    {
        Apply();
        Shutdown();
    }
    virtual void Reset();
    void Shutdown() { Reset(); }
    // src: GUESS (confidence: low) [0x00874760]
    void Apply();
    static void operator delete(void* pvBlock) { FStringFree(pvBlock); }
    int m_ai04[17];  // src: GUESS (confidence: low)
    SharedPointer_008803b0 m_kShared;  // src: GUESS (confidence: low)
};
Object_008803b0::Object_008803b0()
{
}
