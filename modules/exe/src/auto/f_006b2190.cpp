// Adds up an object's size: its own size, three optional children and a virtual extra.
#define V4(n) virtual void v##n##_0(); virtual void v##n##_1(); virtual void v##n##_2(); virtual void v##n##_3();
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)

// src: GUESS (confidence: low)
struct Child_006b2190
{
    V16(0) V4(1) virtual void v14(); virtual void v15(); virtual void v16();
    // src: GUESS (confidence: low)
    virtual int GetSize() const = 0;        // +0x5c
};

// src: GUESS (confidence: low)
class Node_006b2190
{
public:
    V16(0) V4(1) virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    // src: GUESS (confidence: low)
    virtual int GetExtraSize() const;        // +0x60
    // src: GUESS (confidence: low) [0x006b2190]
    int GetTotalSize() const;

    char m_pad004[0xc4];
    // src: GUESS (confidence: low)
    Child_006b2190* m_pChildA;               // +0xc8
    // src: GUESS (confidence: low)
    Child_006b2190* m_pChildB;               // +0xcc
    // src: GUESS (confidence: low)
    Child_006b2190* m_pChildC;               // +0xd0
};

int Node_006b2190::GetTotalSize() const
{
    int iA = m_pChildA == 0 ? 0 : m_pChildA->GetSize();
    int iB = m_pChildB == 0 ? 0 : m_pChildB->GetSize();
    int iC = m_pChildC == 0 ? 0 : m_pChildC->GetSize();
    return sizeof(*this) + iA + iB + iC + GetExtraSize();
}
