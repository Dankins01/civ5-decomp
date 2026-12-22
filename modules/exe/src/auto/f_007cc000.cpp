// c5d-cflags: -/EHsc
// Destructor of a buffer holder: frees its buffer (through the engine allocator) and clears it.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x00b859ac]
class Base_007cc000
{
public:
    virtual ~Base_007cc000() {}
};

// A buffer from the engine allocator: data, size, capacity.
// src: GUESS (confidence: low)
struct Buffer_007cc000
{
    ~Buffer_007cc000()
    {
        if (m_pData)
            FStringFree(m_pData);
        m_pData = 0;
        m_uiSize = 0;
        m_uiCapacity = 0;
    }

    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};

// src: GUESS (confidence: low)
class BufferHolder_007cc000 : public Base_007cc000
{
public:
    // src: GUESS (confidence: low) [0x007cc000]
    virtual ~BufferHolder_007cc000();

    char m_pad04[0x30];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Buffer_007cc000 m_kBuffer;  // +0x34
};

BufferHolder_007cc000::~BufferHolder_007cc000()
{
}