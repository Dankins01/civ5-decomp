// c5d-cflags: -/EHsc -/GL
// Destructor of a layer: frees its lists and those of its 32 parts.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// A list that frees its memory.
// src: GUESS (confidence: low)
struct Vector_0063bf40
{
    // src: GUESS (confidence: low)
    __forceinline ~Vector_0063bf40()
    {
        if (m_pData)
            FStringFree(m_pData);
        m_pData = 0;
        m_uiSize = 0;
        m_uiCapacity = 0;
    }
    void* m_pData;              // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Member_0085bfc0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Member_0085bfc0();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_0063bf40
{
    int m_ai00[0x2e];           // src: GUESS (confidence: low)
    Vector_0063bf40 m_kList;    // +0xb8, src: GUESS (confidence: low)
    Member_0085bfc0 m_kMember;  // src: GUESS (confidence: low)
    int m_aiC8[0x24];           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Counted_0063bf40
{
    // src: GUESS (confidence: low)
    __forceinline ~Counted_0063bf40() { m_iCount = 0; }
    int m_iCount;             // src: GUESS (confidence: low)
    int m_i04;                // src: GUESS (confidence: low)
    Vector_0063bf40 m_kList;  // src: GUESS (confidence: low)
    int m_i14;                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_0063e2a0
{
public:
    // src: GUESS (confidence: low) [0x0063bf40]
    ~Layer_0063e2a0();

    int m_ai00[0x15];              // src: GUESS (confidence: low)
    Part_0063bf40 m_akParts[32];   // +0x54, src: GUESS (confidence: low)
    Counted_0063bf40 m_kCounted;   // +0x2b54, src: GUESS (confidence: low)
    Vector_0063bf40 m_kList;       // +0x2b6c, src: GUESS (confidence: low)
    int m_ai2b78[0x7a];            // src: GUESS (confidence: low)
};

Layer_0063e2a0::~Layer_0063e2a0() {}
