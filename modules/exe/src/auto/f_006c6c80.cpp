// Destroys the object: gives its buffer back through the plain free hook and clears the
// buffer's pointer, size and capacity.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct _GUID;

// src: GUESS (confidence: low)
struct Buffer_006c6c80
{
    ~Buffer_006c6c80()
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
class RefObject_006c69b0
{
public:
    // src: GUESS (confidence: low) [0x006c69b0]
    virtual RefObject_006c69b0* __stdcall QueryInterface(_GUID kId);

    // src: GUESS (confidence: low) [0x006c6c80]
    ~RefObject_006c69b0();

    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    Buffer_006c6c80 m_kBuffer;
};

RefObject_006c69b0::~RefObject_006c69b0()
{
}
