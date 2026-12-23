// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_006abbc0(void* pBlock);

// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_006abbc0(void* pBlock);

// src: GUESS (confidence: low)
class Pool_006abbc0 {
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    void Free(int iTexture);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern Pool_006abbc0 g_kPool_006abbc0;
// src: GUESS (confidence: low)
class Entry_006abbc0 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_006abbc0();
    void operator delete(void* pBlock) { FStringFree_006abbc0(pBlock); }
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_006abbc0 {
    ~Buffer_006abbc0()
    {
        if (m_pData != m_aiData)
            FreeAligned_006abbc0(m_pData);
    }
    int* m_pData;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_aiData[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_006abbc0 {
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    virtual ~Base_006abbc0();
    int m_ai04[49];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Image_006abbc0 : public Base_006abbc0 {
public:
    virtual ~Image_006abbc0();
private:
    Buffer_006abbc0 m_kFirst;  // src: GUESS (confidence: low)
    Buffer_006abbc0 m_kSecond;  // src: GUESS (confidence: low)
    Entry_006abbc0* m_pkEntry;  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
};
Image_006abbc0::~Image_006abbc0()
{
    g_kPool_006abbc0.Free(m_iTexture);
    delete m_pkEntry;
    m_iTexture = 0;
    m_pkEntry = 0;
}
