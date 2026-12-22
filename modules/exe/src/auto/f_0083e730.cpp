// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0083e730(void* pBlock);
// src: GUESS (confidence: low)
class Resource_0083e730 {
public:
    virtual ~Resource_0083e730();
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
struct Handle_0083e730 {
    Handle_0083e730() : m_pkResource(0) {}
    ~Handle_0083e730() { if (m_pkResource) m_pkResource->Release(); }
    void Clear()
    {
        if (m_pkResource)
        {
            m_pkResource->Release();
            m_pkResource = 0;
        }
    }
    Resource_0083e730* m_pkResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_0083e730 {
public:
    Base_0083e730();
    // src: GUESS (confidence: low) [0x0084aa80]
    virtual ~Base_0083e730();
    static void operator delete(void* pBlock) { FStringFree_0083e730(pBlock); }
private:
    int m_ai4[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Texture_0083e730 : public Base_0083e730 {
public:
    Texture_0083e730();
    virtual ~Texture_0083e730() { m_kResource.Clear(); }
private:
    Handle_0083e730 m_kResource;  // src: GUESS (confidence: low)
};

Texture_0083e730::Texture_0083e730()
{
}
