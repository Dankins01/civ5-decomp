// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_008599e0(void* pBlock);
// src: GUESS (confidence: low)
class Resource_008599e0 {
public:
    virtual ~Resource_008599e0();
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
struct Handle_008599e0 {
    ~Handle_008599e0() { if (m_pkResource) m_pkResource->Release(); }
    Resource_008599e0* m_pkResource;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Array_008599e0 {
    ~Array_008599e0()
    {
        if (m_pItems)
            FStringFree_008599e0(m_pItems);
        m_pItems = 0;
        m_i4 = 0;
        m_i8 = 0;
    }
    void* m_pItems;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Binding_008599e0 {
public:
    // src: GUESS (confidence: low) [0x008599e0]
    virtual ~Binding_008599e0();
private:
    Handle_008599e0 m_kFirst;  // src: GUESS (confidence: low)
    Handle_008599e0 m_kSecond;  // src: GUESS (confidence: low)
    Array_008599e0 m_kItems;  // src: GUESS (confidence: low)
};

Binding_008599e0::~Binding_008599e0()
{
}
