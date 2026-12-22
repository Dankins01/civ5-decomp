// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low)
class Shared_00885920 {
public:
    virtual ~Shared_00885920();
    void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SharedPointer_00885920 {
    ~SharedPointer_00885920()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    Shared_00885920* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00885920 {
public:
    Object_00885920();
    virtual ~Object_00885920()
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
    SharedPointer_00885920 m_kShared;  // src: GUESS (confidence: low)
};
Object_00885920::Object_00885920()
{
}
