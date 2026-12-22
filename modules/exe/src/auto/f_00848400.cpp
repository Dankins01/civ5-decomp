// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00848400(void* pBlock);

// src: GUESS (confidence: low)
class Shared_00848400 {
public:
    virtual ~Shared_00848400();
    void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
private:
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ref_00848400 {
    ~Ref_00848400()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    Shared_00848400* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00848400 {
public:
    Base_00848400();
    // src: GUESS (confidence: low) [0x0084aa80]
    virtual ~Base_00848400();
private:
    int m_ai4[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00848400 : public Base_00848400 {
public:
    Object_00848400();
    virtual ~Object_00848400() {}
    static void operator delete(void* pBlock) { FStringFree_00848400(pBlock); }
private:
    Ref_00848400 m_kObject;  // src: GUESS (confidence: low)
};

Object_00848400::Object_00848400()
{
}
