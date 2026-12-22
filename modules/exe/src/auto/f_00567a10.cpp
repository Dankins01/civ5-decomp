// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00567a10(void* pBlock);

// src: GUESS (confidence: low)
class Shared_00567a10 {
public:
    virtual ~Shared_00567a10();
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
struct Ref_00567a10 {
    ~Ref_00567a10()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    Shared_00567a10* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00567a10 {
public:
    Base_00567a10();
    virtual ~Base_00567a10() {}
    static void operator delete(void* pBlock) { FStringFree_00567a10(pBlock); }
};
// src: GUESS (confidence: low)
class Object_00567a10 : public Base_00567a10 {
public:
    Object_00567a10();
    virtual ~Object_00567a10() { m_i4 = 0; }
private:
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    Ref_00567a10 m_kObject;  // src: GUESS (confidence: low)
};

Object_00567a10::Object_00567a10()
{
}
