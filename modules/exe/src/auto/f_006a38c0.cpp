// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Pool_006a38c0 {
public:
    // src: GUESS (confidence: low) [0x006a5770]
    Pool_006a38c0();
private:
    int m_ai0[159];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_006a38c0 {
    void Set(float fWidth, float fHeight)
    {
        m_fWidth = fWidth;
        m_fHeight = fHeight;
    }
    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_006a38c0 {
public:
    // src: GUESS (confidence: low) [0x006947d0]
    Base_006a38c0();
    virtual ~Base_006a38c0();
protected:
    int m_ai4[11];  // src: GUESS (confidence: low)
    Size_006a38c0 m_kSize;  // src: GUESS (confidence: low)
    int m_ai38[52];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006a38c0 : public Base_006a38c0 {
public:
    // src: GUESS (confidence: low) [0x006a38c0]
    Object_006a38c0();
    virtual ~Object_006a38c0();
private:
    Pool_006a38c0 m_kPool;  // src: GUESS (confidence: low)
    int m_i384;  // src: GUESS (confidence: low)
};

Object_006a38c0::Object_006a38c0() : m_i384(0)
{
    m_kSize.Set(256.0f, 38.0f);
}
